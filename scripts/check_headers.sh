#!/usr/bin/env bash
set -euo pipefail

CXX="${CXX:-g++}"
CXXFLAGS=(-std=gnu++20 -Wall -Wextra -I. -x c++-header -fsyntax-only)

mapfile -t headers < <(find . -name '*.hpp' -not -path './.venv/*' -not -path './.verify-helper/*' -not -path './.git/*' | sort)

failed=0
for header in "${headers[@]}"; do
  if ! "$CXX" "${CXXFLAGS[@]}" "$header"; then
    echo "FAIL: $header" >&2
    failed=1
  fi
done

if [ "$failed" -ne 0 ]; then
  exit 1
fi

echo "All ${#headers[@]} headers compiled standalone."
