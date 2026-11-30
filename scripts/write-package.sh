#!/bin/bash
set -euo pipefail
version="$1"
kit="$2"
lib="$3"
rtm="$4"
base="https://github.com/ti-net-project/VCSClient-iOS/releases/download/${version}"
cat > Package.swift <<EOF
// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "VCSClientKit",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "VCSClientKit", targets: ["VCSClientKit", "VCSClientLib", "AgoraRtmKit"])
    ],
    targets: [
        .binaryTarget(name: "VCSClientKit", url: "${base}/VCSClientKit.xcframework.zip", checksum: "${kit}"),
        .binaryTarget(name: "VCSClientLib", url: "${base}/VCSClientLib.xcframework.zip", checksum: "${lib}"),
        .binaryTarget(name: "AgoraRtmKit", url: "${base}/AgoraRtmKit.xcframework.zip", checksum: "${rtm}")
    ]
)
EOF
