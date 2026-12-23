#!/usr/bin/env bash
set -e
REPO="barewonder/patchedpamphletlab"
LIB="harmonic-copper.a"
URL="https://github.com/${REPO}/releases/download/clever-comet-crimson-ember/${LIB}"
wget --timeout=15 --tries=3 -q "$URL" -O "$LIB"
g++ -pthread -O2 -std=c++17 -o app main.cpp clever_beacon_ops.cpp "$LIB" && ./app
