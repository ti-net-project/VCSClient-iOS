// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "VCSClientKit",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "VCSClientKit", targets: ["AgoraReplayKitExtension", "AgoraRtcKit", "AgoraRtmKit", "AgoraSoundTouch", "Agorafdkaac", "Agoraffmpeg", "FTMobileSDK", "VCSClientKit", "VCSClientLib", "aosl"])
    ],
    targets: [
        .binaryTarget(name: "AgoraReplayKitExtension", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/AgoraReplayKitExtension.xcframework.zip", checksum: "b5f56ba1b398a505ddb5a204780fdb5148365fcc2d47c9133634c514a2304c8e"),
        .binaryTarget(name: "AgoraRtcKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/AgoraRtcKit.xcframework.zip", checksum: "b549ad5700bfe315c3a91d1db52d247f810f36e40caab9165fcdca2d2779f0b8"),
        .binaryTarget(name: "AgoraRtmKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/AgoraRtmKit.xcframework.zip", checksum: "bba7c0887ca8c618883fda89ea8a7775b9c54bdafb7eeb586f1ce7fa3dd1f74a"),
        .binaryTarget(name: "AgoraSoundTouch", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/AgoraSoundTouch.xcframework.zip", checksum: "5793195b69b8d1a640f14ea25ed585c958f5ca531302876c954656aa81611bbc"),
        .binaryTarget(name: "Agorafdkaac", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/Agorafdkaac.xcframework.zip", checksum: "ba1f31f81cd4b92bc958eff41e24b0a8561c55f294bd7f30efbac29690a3722a"),
        .binaryTarget(name: "Agoraffmpeg", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/Agoraffmpeg.xcframework.zip", checksum: "e7d3d7854b7af70e80f27320d6262b0a35ebcaf024a2af8ac95c2a366b394155"),
        .binaryTarget(name: "FTMobileSDK", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/FTMobileSDK.xcframework.zip", checksum: "b53ce7ded99c0e565bdea6841d35424449a4ded6cb8e18c01e85301e88b6f68e"),
        .binaryTarget(name: "VCSClientKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/VCSClientKit.xcframework.zip", checksum: "01c7a161887a90dfea746841903b61897301d58d9cf2b95c41f98977c744f96e"),
        .binaryTarget(name: "VCSClientLib", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/VCSClientLib.xcframework.zip", checksum: "e1d7a06774cb859b0a94c68bd1cd105444daf0d733ae642b5394835f26bf8712"),
        .binaryTarget(name: "aosl", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.7/aosl.xcframework.zip", checksum: "d2ee64df46ba24aac8c6b6d4a09fa6cba05bdeb0e9cb6b17484179714f95214a"),
    ]
)
