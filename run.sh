#!/usr/bin/env bash
set -euo pipefail

name="${1:-}"

cc -std=c99 -pedantic -Wall -Wextra aoc.c "${name}.c" -o "${name}.out" && ./${name}.out
