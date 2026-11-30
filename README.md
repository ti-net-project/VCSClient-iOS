# VCSClient-iOS

闭源 iOS SDK。不发布到 CocoaPods。

在 GitHub 的 Actions 页面选择 Release，输入版本号后运行。工作流会把仓库里的 `VCSClientKit.xcframework`、`VCSClientLib.xcframework`、`AgoraRtmKit.xcframework` 和 `VCSClient.bundle` 打成 zip，写入 `Package.swift` 的下载地址和校验值，打上同名标签，并创建 GitHub Release。

这个仓库里是成品库，没有 SDK 源码，Actions 不会重新编译。

客户用 Swift Package Manager 添加 `https://github.com/ti-net-project/VCSClient-iOS`，版本选对应的 Release。`VCSClient.bundle` 从同一个 Release 的 `VCSClient.bundle.zip` 下载，放进 Copy Bundle Resources。

App 还要自行接入声网视频 SDK 4.3.0（RtcBasic、ReplayKit）和观测云 FTMobileSDK 1.5.2。
