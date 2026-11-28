#!/bin/bash

target="./build/target"

if [[ ! -f $target ]]; then
  echo "Error: Target file '$target' does not exist." >&2
  exit 1
fi

ASAN_OPTIONS=detect_leaks=0 gdb -tui $target
