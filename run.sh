#!/usr/bin/env bash
set -euo pipefail

cc -std=c99 -pedantic -Wall -Wextra aoc.c ${1:-}.c -o ${1:-}.out && ./${1:-}.out
