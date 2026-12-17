//
//  VCSSdkDestroyGate.h
//  VCSClientLib
//
//  destroy 是否开始，以及 RTM 退出失败后是否继续释放本地资源。纯函数，不碰客户端。
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, VCSSdkDestroyAction) {
    VCSSdkDestroyActionStart = 0,
    VCSSdkDestroyActionIgnore,
};

typedef NS_ENUM(NSInteger, VCSSdkDestroyReleaseAction) {
    VCSSdkDestroyReleaseActionContinueLocalRelease = 0,
};

/// 进行中或已完成返回 Ignore，否则 Start。
VCSSdkDestroyAction VCSSdkDestroyDecide(BOOL inProgress, BOOL finished);

/// RTM 退出成功或失败都继续本地释放。
VCSSdkDestroyReleaseAction VCSSdkDestroyReleaseDecide(BOOL rtmLogoutFailed);

NS_ASSUME_NONNULL_END
