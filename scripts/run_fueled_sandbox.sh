#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"

cd "$ROOT_DIR"

if [[ ! -e libdxcompiler.so ]]; then
    ln -sf WickedEngine/libdxcompiler.so libdxcompiler.so
fi

./build/release/Samples/FueledSandbox/FueledSandbox nvidiagpu "$@"
