#!/bin/bash
# exp08 自动化自测脚本：供 Gitee Go 流水线与本地共同使用
# 检查项：1) test.sh 自身语法 + gcc 编译  2) --version 含学号与版本  3) 样例输入功能正确性
set -u
cd "$(dirname "$0")"
STUDENT_ID="x202402640144"
EXPECTED_VERSION="$(cat VERSION)"

fail() { echo "TEST FAILED: $1" >&2; exit 1; }

echo "== [1/3] syntax & compile check =="
bash -n test.sh || fail "test.sh syntax error"
make clean >/dev/null 2>&1
make || fail "gcc compile failed"

echo "== [2/3] --version output check =="
ver="$(./sum --version)" || fail "run ./sum --version failed"
echo "   $ver"
echo "$ver" | grep -q "$STUDENT_ID" || fail "--version output missing student id"
echo "$ver" | grep -q "$EXPECTED_VERSION" || fail "--version output mismatch VERSION=$EXPECTED_VERSION"

echo "== [3/3] functional sample check =="
out="$(./sum data/sample.txt)" || fail "run ./sum on sample data failed"
echo "$out"
echo "$out" | grep -qx "Sum: 180" || fail "sample Sum should be 180"
echo "$out" | grep -qx "Average: 45.00" || fail "sample Average should be 45.00"

echo "ALL TESTS PASSED ($EXPECTED_VERSION)"
