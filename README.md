# VCSClient-iOS

闭源 iOS SDK。不发布到 CocoaPods。

在 GitHub 的 Actions 页面选择 Release，输入版本号后运行。工作流会把仓库里的成品 xcframework 和 bundle 打成 zip，写入 `Package.swift` 的下载地址和校验值，打上同名标签，并创建 GitHub Release。

这个仓库里是成品库，没有 SDK 源码，Actions 不会重新编译。

客户用 Swift Package Manager 添加 `https://github.com/ti-net-project/VCSClient-iOS`，版本选对应的 Release。这个包已经带上声网视频 4.3.0（RtcBasic、ReplayKit）、声网信令 AgoraRtm 2.2.2 和观测云 FTMobileSDK 1.5.2，不用再单独接入。

`VCSClient.bundle` 和 `FTSDKPrivacyInfo.bundle` 不在 Swift Package 里。从同一个 Release 下载对应 zip，解压后放进 Copy Bundle Resources，名称保持不变。最低系统 iOS 15.6。模拟器切片是 x86_64。
