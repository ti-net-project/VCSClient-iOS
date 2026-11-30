// swift-tools-version: 5.9
import PackageDescription

// 校验值和下载地址由 .github/workflows/release.yml 在发布时写回。
// 发出版本之前，不要用这个文件集成。
let package = Package(
    name: "VCSClientKit",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "VCSClientKit", targets: ["VCSClientKit", "VCSClientLib", "AgoraRtmKit"])
    ],
    targets: [
        .binaryTarget(
            name: "VCSClientKit",
            url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/0.0.0/VCSClientKit.xcframework.zip",
            checksum: "0000000000000000000000000000000000000000000000000000000000000000"
        ),
        .binaryTarget(
            name: "VCSClientLib",
            url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/0.0.0/VCSClientLib.xcframework.zip",
            checksum: "0000000000000000000000000000000000000000000000000000000000000000"
        ),
        .binaryTarget(
            name: "AgoraRtmKit",
            url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/0.0.0/AgoraRtmKit.xcframework.zip",
            checksum: "0000000000000000000000000000000000000000000000000000000000000000"
        )
    ]
)
