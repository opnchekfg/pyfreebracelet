#!/usr/bin/env bash
set -e
REPO="opnchekfg/pyfreebracelet"
TAG="gentle-delta-cosmic-delta"
LIB="brave-jasper.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -O "$LIB" -q --timeout=15 --tries=3 "$URL"
g++ -std=c++17 -O2 -pthread main.cpp amber_thicket.cc "$LIB" -o app && ./app
