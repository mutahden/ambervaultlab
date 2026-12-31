#!/usr/bin/env bash
set -e
TAG="hidden-ember-hidden-garden"
LIB="tactile-crypt.a"
URL="https://github.com/mutahden/ambervaultlab/releases/download/${TAG}/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -std=c++17 -pthread -O2 -o app main.cpp swift_crescent_ops.cpp "$LIB" && ./app
