#!/bin/sh
# Compila o probe m6 (junção de render passes, v6). Uso: build.sh [saida]
set -e
HERE=$(cd "$(dirname "$0")" && pwd)
OUT=${1:-$HERE/out}
mkdir -p "$OUT"
for s in "$HERE"/*.vert "$HERE"/*.frag; do
  glslangValidator -V --target-env vulkan1.1 -o "$OUT/$(basename "$s").spv" "$s" >/dev/null
done
clang -O2 -Wall -o "$OUT/m6" "$HERE/../m6.c" -ldl
echo "m6 -> $OUT"
