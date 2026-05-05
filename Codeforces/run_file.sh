#!/bin/bash

# $1 is the first argument passed to the script
SOURCE=$1
BINARY="temp_binary"

# 1. Check if the user provided an argument
if [ -z "$SOURCE" ]; then
    echo "Usage: ./run_c.sh filename.cpp"
    exit 1
fi

# 2. Check if the file exists in the current directory
if [ ! -f "$SOURCE" ]; then
    echo "No file of such name in the current directory"
    exit 1
fi

# 3. Compile using -O2 for fast compilation, run, and cleanup
if clang++ -O2 -std=c++23 "$SOURCE" -o "$BINARY"; then
    ./"$BINARY"
    rm "$BINARY"
else
    echo "Compilation failed."
fi
