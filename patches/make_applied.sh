#!/bin/bash
# Prepares a worktree with all patches applied on top of the upstream release as one staged
# change. The commit, tag and push are printed, not executed.
# usage: patches/make_applied.sh [worktree dir]
set -euo pipefail

BASE=V8_0_1
BRANCH=V8_0_1_ngs

root=$(git rev-parse --show-toplevel)
cd "$root"
version=$(sed -n 's/^version = "\(.*\)"/\1/p' pyproject.toml)
tag=V${version//./_}
wt=$(realpath -m "${1:-$root/../OCCT_applied}")

if [ -n "$(git status --porcelain -- "patches/*.patch" patches/deterministic_math pyproject.toml)" ]; then
    echo "patches/ or pyproject.toml have uncommitted changes, commit them first" >&2
    exit 1
fi
if git rev-parse -q --verify "refs/tags/$tag" > /dev/null; then
    echo "tag $tag exists already, bump the version in pyproject.toml" >&2
    exit 1
fi
src=$(git rev-parse --short HEAD)
src_branch=$(git rev-parse --abbrev-ref HEAD)

git worktree add --detach "$wt" "$BASE"
for p in patches/*.patch; do git -C "$wt" apply "$root/$p"; done
python3 patches/deterministic_math/gen_mathlib.py "$wt"
python3 patches/deterministic_math/rewrite_calls.py "$wt"
git -C "$wt" add -A

cat <<EOF

Staged in $wt ($(git -C "$wt" diff --cached --shortstat)). To commit, tag and push:

  cd $wt
  git commit -m "Netgen patches $version (generated from $src_branch @ $src)"
  git branch -f $BRANCH HEAD
  git tag $tag
  git push -f ngs $BRANCH
  git push ngs $tag
  cd $root && git worktree remove $wt

Netgen superbuild URL: https://github.com/NGSolve/OCCT/archive/refs/tags/$tag.zip
EOF
