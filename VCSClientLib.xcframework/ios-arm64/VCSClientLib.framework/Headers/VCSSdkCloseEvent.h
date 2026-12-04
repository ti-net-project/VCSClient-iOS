//
//  VCSSdkCloseEvent.h
//  VCSClientLib
//
//  叉号关闭只通知一次。页面再次展示时复位；destroy 抑制期间不通知。
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface VCSSdkCloseEvent : NSObject

@property (nonatomic, assign) BOOL sdkCloseNotified;
@property (nonatomic, assign) BOOL suppressSdkCloseEvent;

/// type 为 close、未抑制、代理实现了回调且本轮尚未通知时调用 invoke 一次。
/// invoke 抛出的 NSException 只记日志，不向外抛。type 不是 close 时复位 sdkCloseNotified。
/// 返回是否调用了 invoke。
- (BOOL)consumeDisplayType:(nullable NSString *)type
          delegateResponds:(BOOL)delegateResponds
                    invoke:(nullable void (^)(void))invoke;

@end

NS_ASSUME_NONNULL_END
