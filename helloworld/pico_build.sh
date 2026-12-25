#!/bin/bash

echo "Building..."

cmake -S . -B build &&
cmake --build build -j$(nproc) &&

echo "Building Complete!"
