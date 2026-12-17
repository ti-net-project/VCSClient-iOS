// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "VCSClientKit",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "VCSClientKit", targets: ["AgoraReplayKitExtension", "AgoraRtcKit", "AgoraRtmKit", "AgoraSoundTouch", "Agorafdkaac", "Agoraffmpeg", "FTMobileSDK", "VCSClientKit", "VCSClientLib", "aosl"])
    ],
    targets: [
        .binaryTarget(name: "AgoraReplayKitExtension", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/AgoraReplayKitExtension.xcframework.zip", checksum: "43e351066246f8a1ce56b035772ce962efd4001874c369bf05d547bc4b4a61ff"),
        .binaryTarget(name: "AgoraRtcKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/AgoraRtcKit.xcframework.zip", checksum: "a36a16cab5ddb368a876998a58d90c30390dda4c4fdee1cbc9169bb081c79800"),
        .binaryTarget(name: "AgoraRtmKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/AgoraRtmKit.xcframework.zip", checksum: "75cb45f4600b3885f6b00dcadb4c87778e98ab48d527fefe176c1b46852e68be"),
        .binaryTarget(name: "AgoraSoundTouch", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/AgoraSoundTouch.xcframework.zip", checksum: "4ceb3fdd2475f9053d661ed93d8e9a138c62ad7d3ce8c11b311b88838c73881e"),
        .binaryTarget(name: "Agorafdkaac", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/Agorafdkaac.xcframework.zip", checksum: "5dbc8708c6ce0ffc8d95f93266473aeb6e3d63f4fc8d55ffb3ecfb3d5dcb4a2b"),
        .binaryTarget(name: "Agoraffmpeg", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/Agoraffmpeg.xcframework.zip", checksum: "5e3e7d54f73bd9c79ad45ba52cc0201abb43a91d704772e5da0e4d2352b0fed1"),
        .binaryTarget(name: "FTMobileSDK", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/FTMobileSDK.xcframework.zip", checksum: "601177e6f4d7da06277b56b35dc588c13272e2ec2d24b36a9f1e7c7659fc395b"),
        .binaryTarget(name: "VCSClientKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/VCSClientKit.xcframework.zip", checksum: "8c38a275c38089782be4ed65600cfd041622fb27fcd2a1867e4575e31d2f0030"),
        .binaryTarget(name: "VCSClientLib", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/VCSClientLib.xcframework.zip", checksum: "e11d8e55431ae123644b12e388e48864f8026d3eeaa12c28700f513d67af4115"),
        .binaryTarget(name: "aosl", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.1.6/aosl.xcframework.zip", checksum: "b8f993d2cada1b7ed41922ca0eb5dee8f789b846332d3118a36ab751062f4f54"),
    ]
)
