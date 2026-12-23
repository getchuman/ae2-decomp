#!/usr/bin/env bash
# Run before every push: nothing forbidden is tracked, the tools' own tests pass, and every function in src/ still matches
# retail. Runs on Linux / WSL. The build is left out, with a message, as long as base_version is not set.
set -e
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
python3 "$ROOT/tools/check_repo.py"
python3 -m unittest discover -s "$ROOT/tests"
if python3 "$ROOT/tools/game.py" base >/dev/null; then
  bash "$ROOT/tools/build.sh"
else
  echo "prepush: build not checked"
fi
echo "prepush: OK"
