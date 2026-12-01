#!/bin/sh
# Compila o probe fsr1 e os shaders. Uso: tools/probe/fsr1/build.sh [saida_dir]
set -e
HERE=$(cd "$(dirname "$0")" && pwd)
OUT=${1:-$HERE/out}
mkdir -p "$OUT"
for s in tela.vert cena.frag bilinear.frag easu.frag easuf.frag rcas.frag; do
  glslangValidator -V --target-env vulkan1.1 -o "$OUT/$s.spv" "$HERE/$s" >/dev/null
done
glslangValidator -V --target-env vulkan1.1 -DHALF -o "$OUT/easu16.frag.spv" "$HERE/easu.frag" >/dev/null
glslangValidator -V --target-env vulkan1.1 -DHALF -o "$OUT/easuf16.frag.spv" "$HERE/easuf.frag" >/dev/null
for f in "$OUT"/*.spv; do spirv-val --target-env vulkan1.1 "$f"; done
clang -O2 -Wall -o "$OUT/fsr1" "$HERE/fsr1.c" -ldl -lm
echo "fsr1 -> $OUT"
