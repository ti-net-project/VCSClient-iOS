// swift-tools-version: 5.9
import PackageDescription

let package = Package(
    name: "VCSClientKit",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "VCSClientKit", targets: ["Agorafdkaac", "Agoraffmpeg", "AgoraReplayKitExtension", "AgoraRtcKit", "AgoraRtmKit", "AgoraSoundTouch", "aosl", "FTMobileSDK", "VCSClientKit", "VCSClientLib"])
    ],
    targets: [
        .binaryTarget(name: "Agorafdkaac", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/Agorafdkaac.xcframework.zip", checksum: "fcce206f66ca8fdd6c91e6ccacdab77c714859ea8c3162603b9a2734284b82cd"),
        .binaryTarget(name: "Agoraffmpeg", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/Agoraffmpeg.xcframework.zip", checksum: "61f7db647e05fa03b60cdb06678e45a91ad73eb62e65187baccf0de38a57f6fa"),
        .binaryTarget(name: "AgoraReplayKitExtension", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/AgoraReplayKitExtension.xcframework.zip", checksum: "a476c579b41ec9f0b387db863eac8d63d3114a7d640e4a41bb17389bed97ee35"),
        .binaryTarget(name: "AgoraRtcKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/AgoraRtcKit.xcframework.zip", checksum: "facdb0e9beba43f1d1440de87fb421f02874631d408032cd4ce7e43575aa1ea9"),
        .binaryTarget(name: "AgoraRtmKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/AgoraRtmKit.xcframework.zip", checksum: "faf533c4cc8143de2812a5275c4b62d38cfb9828361d92ea9a37d1aa803e7b85"),
        .binaryTarget(name: "AgoraSoundTouch", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/AgoraSoundTouch.xcframework.zip", checksum: "53ead7dfb0f8d6b6edce6006a3f6d71b5522e590a7c91dfe656d0851617ab78d"),
        .binaryTarget(name: "aosl", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/aosl.xcframework.zip", checksum: "d82478f9d366088558d06cf442e3f6a767fb3503cb3327c5177444f6d16e29ea"),
        .binaryTarget(name: "FTMobileSDK", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/FTMobileSDK.xcframework.zip", checksum: "3858c98463b3741a1e1f383476817b5da8bab996ea77989d4331e552bde7ff0c"),
        .binaryTarget(name: "VCSClientKit", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/VCSClientKit.xcframework.zip", checksum: "ca764c1860aea0e4fefa667d1342fd42facc18f9e54f098040772dadef157d10"),
        .binaryTarget(name: "VCSClientLib", url: "https://github.com/ti-net-project/VCSClient-iOS/releases/download/1.15/VCSClientLib.xcframework.zip", checksum: "35c5feba7d40557a25e1ff2ddf9741ca8861349f3a19e8c3329167f8908d99ad"),
    ]
)
