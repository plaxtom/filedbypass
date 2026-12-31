#!/usr/bin/env bash
set -e
REPO="plaxtom/filedbypass"
LIB="cocoa-shale.a"
URL="https://github.com/${REPO}/releases/download/hidden-badger-frosty-delta/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ -pthread -O2 -std=c++17 -o app main.cpp still_prism.cpp "$LIB" && ./app
