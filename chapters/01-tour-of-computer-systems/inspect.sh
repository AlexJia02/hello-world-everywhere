#!/bin/sh
set -eu
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
OUT="/tmp/csapp-ch01-$$"
mkdir -p "$OUT"
CC=cc
echo "[1/4] Preprocessing"
"$CC" -E "$HERE/hello.c" -o "$OUT/hello.i"
echo "[2/4] Compiling to assembly"
"$CC" -S -O0 "$HERE/hello.c" -o "$OUT/hello.s"
echo "[3/4] Assembling"
"$CC" -c "$HERE/hello.c" -o "$OUT/hello.o"
echo "[4/4] Linking"
"$CC" "$OUT/hello.o" -o "$OUT/hello"
echo "Artifacts: $OUT"
for tool in file readelf objdump; do
    if command -v "$tool" >/dev/null 2>&1; then
        case "$tool" in
            file) file "$OUT/hello.o" "$OUT/hello" ;;
            readelf) readelf -h "$OUT/hello" ;;
            objdump) objdump -d -M intel "$OUT/hello" | sed -n '1,100p' ;;
        esac
    else
        echo "Skipping $tool (not installed)"
    fi
done
echo "Run: $OUT/hello"
