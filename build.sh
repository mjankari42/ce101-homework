#!/bin/bash

if [[ -z "$1" ]]; then
  echo "Usage: $0 <source-file.c>" >&2
  exit 1
fi

mkdir -p ./build

gcc -std=c99 -Wall -Wextra -Wpedantic -Werror -fsanitize=address,undefined -O0 -ggdb3 "$1" -o ./build/target
