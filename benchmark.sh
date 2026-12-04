#!/usr/bin/env bash
set -euo pipefail

name="${1:-}"
runs="${2:-10000}"

cc -O2 -std=c99 -pedantic -Wall -Wextra aoc.c "${name}.c" -o "${name}.out"

OUT="./${name}.out"

echo "Benchmarking $OUT ($runs iterations)..."

start=$(date +%s%N)

for ((i = 0; i < runs; i++)); do
    "$OUT" > /dev/null
done

end=$(date +%s%N)

elapsed=$((end - start))
avg=$((elapsed / runs))

echo "Total:   $((elapsed / 1000000)) ms"
echo "Average: $avg ns/run"
