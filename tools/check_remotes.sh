#!/usr/bin/env bash
# ============================================================
# 核对本地 / 华为云 / GitHub / Gitee 四处的**分支**是否一致
#
# 用途：多端推送后确认"每一端都到位" —— 避免"一个成功两个失败"的静默不一致。
#       （项目既有纪律：提交后必须核对远端 hash，见 RULES.md）
#
# 2026-10-24：原版只核对 origin + github，漏了 gitee（gitee 长期无人核对）。
# 2026-12-12：改为**同时核对多个分支并分开报告**。原版只查一个分支（默认 main），
#   拿 main 的结论去暗示要推 main —— 但项目实际开发在 dev、更新器只认 dev，
#   单分支报告会给出误导性结论（12-11 实际踩过）。现在默认同时查 dev 与 main。
#
# 用法: bash check_remotes.sh              # 默认查 dev 与 main
#       bash check_remotes.sh dev          # 只查指定分支
#       bash check_remotes.sh dev main     # 查多个
# 退出码: 0=全部一致  1=有不一致或取不到  2=找不到仓库
# ============================================================
set -u
# 禁用交互式凭据提示：避免某端无凭据/仓库不存在时挂起等待输入
export GIT_TERMINAL_PROMPT=0
export GIT_ASKPASS=/bin/true

if [ "$#" -gt 0 ]; then
    BRANCHES=("$@")
else
    BRANCHES=(dev main)
fi

cd "$HOME/keship_ws" || { echo "[FAIL] 找不到仓库"; exit 2; }

TMP="$(mktemp -d)"
trap 'rm -rf "$TMP"' EXIT

# ---- 每个远端只拉一次全量 refs（省时、少一次网络抖动）----
for R in origin github gitee; do
    timeout 60 git ls-remote "$R" > "$TMP/$R.txt" 2>/dev/null || : > "$TMP/$R.txt"
done

# sha_of <remote> <branch> —— 取 refs/heads/<branch> 的 sha，取不到输出空
sha_of() {
    awk -v b="refs/heads/$2" '$2 == b { print $1; exit }' "$TMP/$1.txt" 2>/dev/null
}

OVERALL=0
SUMMARY=()

for B in "${BRANCHES[@]}"; do
    # ★ 必须 --verify --quiet 且限定 refs/heads/：裸 `git rev-parse <名>` 在分支不存在时
    #   会把该名**原样回显到 stdout**，被误当成"本地有这个分支"，进而报成"远端取不到"。
    #   2026-12-12 回归用例 D 实测踩到。
    LOCAL="$(git rev-parse --verify --quiet "refs/heads/$B" 2>/dev/null)"
    HW="$(sha_of origin "$B")"
    GH="$(sha_of github "$B")"
    GT="$(sha_of gitee  "$B")"

    echo "=== 分支 $B ==="
    echo "本地      : ${LOCAL:-（无此分支）}"
    echo "华为云    : ${HW:-（取不到）}"
    echo "GitHub    : ${GH:-（取不到）}"
    echo "Gitee     : ${GT:-（取不到）}"

    if [ -z "$LOCAL" ]; then
        echo "[WARN] 本地没有分支 $B，跳过比对"
        SUMMARY+=("$B : 本地无此分支")
        [ "$OVERALL" = "0" ] && OVERALL=1
        echo ""
        continue
    fi

    MISSING=0
    [ -z "$HW" ] && { echo "[WARN] 华为云取不到 $B"; MISSING=1; }
    [ -z "$GH" ] && { echo "[WARN] GitHub 取不到 $B"; MISSING=1; }
    [ -z "$GT" ] && { echo "[WARN] Gitee 取不到 $B";  MISSING=1; }

    if [ "$MISSING" = "1" ]; then
        echo "       逐端排查：git ls-remote <remote> refs/heads/$B"
        SUMMARY+=("$B : 有远端取不到")
        [ "$OVERALL" = "0" ] && OVERALL=1
        echo ""
        continue
    fi

    if [ "$LOCAL" = "$HW" ] && [ "$LOCAL" = "$GH" ] && [ "$LOCAL" = "$GT" ]; then
        echo "[OK] 四处一致（$LOCAL）"
        SUMMARY+=("$B : OK  ${LOCAL:0:9}")
        echo ""
        continue
    fi

    echo "[FAIL] 不一致，需排查："
    DIFFS=()
    [ "$LOCAL" != "$HW" ] && { echo "  - 华为云与本地不同"; DIFFS+=("华为云"); }
    [ "$LOCAL" != "$GH" ] && { echo "  - GitHub 与本地不同"; DIFFS+=("GitHub"); }
    [ "$LOCAL" != "$GT" ] && { echo "  - Gitee  与本地不同"; DIFFS+=("Gitee"); }
    echo "  修复：git push origin $B && git push github $B && git push gitee $B"
    SUMMARY+=("$B : FAIL（${DIFFS[*]} 落后/分叉）")
    [ "$OVERALL" = "0" ] && OVERALL=1
    echo ""
done

echo "=== 汇总 ==="
for L in "${SUMMARY[@]}"; do
    echo "  $L"
done

if [ "$OVERALL" = "0" ]; then
    echo "[OK] 全部检查的分支四端一致"
else
    echo "[FAIL] 存在不一致，见上"
fi
exit "$OVERALL"
