#!/bin/bash
set -euo pipefail
version="$1"
shift
base="https://github.com/ti-net-project/VCSClient-iOS/releases/download/${version}"
names=()
sums=()
while [ $# -ge 2 ]; do
  names+=("$1")
  sums+=("$2")
  shift 2
done
if [ ${#names[@]} -eq 0 ]; then
  echo "没有可写入的 xcframework" >&2
  exit 1
fi
{
  echo "// swift-tools-version: 5.9"
  echo "import PackageDescription"
  echo
  echo "let package = Package("
  echo "    name: \"VCSClientKit\","
  echo "    platforms: [.iOS(.v15)],"
  echo "    products: ["
  printf "        .library(name: \"VCSClientKit\", targets: ["
  for i in "${!names[@]}"; do
    if [ "$i" -gt 0 ]; then
      printf ", "
    fi
    printf "\"%s\"" "${names[$i]}"
  done
  echo "])"
  echo "    ],"
  echo "    targets: ["
  for i in "${!names[@]}"; do
    echo "        .binaryTarget(name: \"${names[$i]}\", url: \"${base}/${names[$i]}.xcframework.zip\", checksum: \"${sums[$i]}\"),"
  done
  echo "    ]"
  echo ")"
} > Package.swift
