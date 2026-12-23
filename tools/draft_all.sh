#!/usr/bin/env bash
# Drafts functions with m2c in several ways, repairs the drafts and compares them with the game.
# usage: bash tools/draft_all.sh [function list] [work folder, default build/drafting]
#   function list  one func_XXXXXXXX per line; default: every function of the split
#   PYTHON         the Python that has pycparser (which m2c needs); default: .venv/bin/python, or python3
#   SETUPS         compilers and options to compare with, one "<compiler>|<options>" per line; default: those of
#                  config/versions.json
# Runs tools/function_signatures.py once, and then for each way draft_functions.py, shape_drafts.py, repair_drafts.py and
# compare_drafts.py. Results go to <work folder>/<way>/; those of an earlier run there are replaced. Afterwards
# `python3 tools/collect_matches.py src` puts the sound matches into src/.
set -eu
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
if [ -z "${PYTHON:-}" ]; then PYTHON=python3; [ -x "$ROOT/.venv/bin/python" ] && PYTHON="$ROOT/.venv/bin/python"; fi
LIST="${1:-}"; WORK="${2:-$ROOT/build/drafting}"
mkdir -p "$WORK"
if [ -z "$LIST" ]; then
  LIST="$WORK/all.txt"
  cat "$ROOT"/asm/*.s | sed -n 's/^glabel \([A-Za-z_][A-Za-z0-9_]*\).*/\1/p' > "$LIST"
fi
mapfile -t setups <<< "${SETUPS:-}"
[ -n "${setups[0]}" ] || setups=()
"$PYTHON" "$ROOT/tools/function_signatures.py"

way() {  # name, options of draft_functions.py
  local folder="$WORK/$1"; shift
  echo "== $(basename "$folder")"
  # Only what an earlier run of this script wrote; ${folder:?} stops at an empty name.
  rm -rf "${folder:?}/drafts" "${folder:?}/shaped" "${folder:?}"/repaired*
  "$PYTHON" "$ROOT/tools/draft_functions.py" "$LIST" "$folder/drafts" "$@"
  "$PYTHON" "$ROOT/tools/shape_drafts.py" "$folder/drafts" "$folder/shaped"
  "$PYTHON" "$ROOT/tools/repair_drafts.py" "$folder/shaped" "$folder/repaired"
  local drafts
  for drafts in "$folder"/repaired*/; do
    drafts="${drafts%/}"
    "$PYTHON" "$ROOT/tools/compare_drafts.py" "$drafts" "$drafts.json" ${setups[@]+"${setups[@]}"}
  done
}

way 1-full
way 2-callees --context callees
way 3-gotos --m2c-args="--gotos-only"
way 4-saved --m2c-args="--reg-vars saved"
way 5-no-andor --m2c-args="--no-andor"
way 6-plain --context none
