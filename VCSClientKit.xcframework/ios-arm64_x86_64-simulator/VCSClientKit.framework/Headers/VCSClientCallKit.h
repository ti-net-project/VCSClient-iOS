//
//  VCSClientCallKit.h
//  VCSClientKit
//
//  Created by houli on 2024/5/15.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <VCSClientKit/VCSCallModel.h>
#import <VCSClientKit/VCSKitInitOption.h>
NS_ASSUME_NONNULL_BEGIN



/*!
 * Kit层代理协议
 */
@protocol VCSClientKitDelegate <NSObject>

@optional

/// \~chinese 需要Toast的文案
///
/// \~english Need Toast copywriting
/// - Parameter toastText: 文案字符串
- (void)VCSClientKitToastText:(NSString *)toastText;

/// 访客点击叉号且页面关闭后，在主线程调用一次；不会自动销毁 SDK。
- (void)VCSClientKitDidClose;

@end

/*!
 * SDK单例，
 * 用于初始化SDK、
 * 登录/登出/发起视频、
 * 获取当前SDK的版本号等操作。
 */
@interface VCSClientKit : NSObject

/// kit层代理协议
@property (nonatomic, weak) id <VCSClientKitDelegate>                delegate;

/// 获取SDK实例
+ (instancetype)shareKit;

/*!
 *  初始化sdk kit
 */
- (void)initWithOption:(VCSKitInitOption *)option;

/// 打开只读历史页。手机号由调用方传入，页面不可编辑。
- (void)openVisitorHistoryWithPhone:(NSString *)phone fromController:(UIViewController *)controller;

/// 使用指定平台地址与企业 ID 打开只读历史通话记录页，不要求预先绑定 configId。
- (void)openVisitorHistoryWithPhone:(NSString *)phone
                           endpoint:(NSString *)endpoint
                       enterpriseId:(NSInteger)enterpriseId
                     fromController:(nullable UIViewController *)controller;

/// 最近一次点选的通话记录。应用用 visitorId 登录，并用记录中的 configId 初始化后再看聊天。
- (NSDictionary *)selectedVisitorHistory;

- (void)rememberVisitorHistory:(NSDictionary *)item;

/// 当前登录身份与这条通话不一致时返回提示，一致时返回 nil。
- (nullable NSString *)visitorHistoryBlockReasonForSessionId:(NSString *)sessionId visitorId:(NSString *)visitorId configId:(NSString *)configId;

/**
 *  登录
 * 用户 App 的 userID（为空的情况下，会进入errorBlock回调 ，不可包含中文或特殊符号，建议使用用户系统 ID 方便 APP 拓展功能）
 */
- (void)loginWithVisitorId:(NSString *_Nonnull)visitorId Success:(void (^)(void))successBlock withError:(void (^)(VCSError *error))errorBlock;

/**
 *  退出登录
 */
- (void)logout:(void (^)(void))successBlock withError:(void (^)(VCSError *error))errorBlock;

/**
 * 退出 RTM 并释放 SDK。没有成功或失败回调。
 * 允许在 VCSClientKitDidClose 中调用，资源释放会在代理方法返回后开始。
 * 释放期间重新初始化可能无效；如需重新进入，请稍后重试初始化和登录。
 * 不改变 logout:withError: 的行为。
 */
- (void)destroy;

/**
 * 发起视频邀请
 */
- (void)videoCall:(VCSCallModel *_Nonnull)model Success:(void (^)(void))successBlock withError:(void (^)(VCSError *error))errorBlock;

/**
 * 接收宿主解析出的邀请链接参数。返回 nil 才继续初始化、登录和打开页面。
 * 返回空串表示 SDK 已处理，宿主应结束本次投递。当前页同链静默，呼叫中异链由 SDK 提示。
 * 非空错误文案由宿主提示。呼叫期间不替换邀请，不在结束后自动处理。
 */
+ (nullable NSString *)acceptSubscribeLink:(nullable NSDictionary<NSString *, NSString *> *)linkParams;

/**
 * 登录或发起通话失败时丢掉已接收的预约链接参数。
 */
+ (void)clearSubscribeLink;

/// 开启画中画(设备系统为iOS 15+以上)
- (void)startPictureInPicture;

/// 停止画中画
- (void)stopPictureInPicture;
/**
 * SDK版本号
 * 当前SDK的version
 */
+ (NSString *)getVersion;

@end

NS_ASSUME_NONNULL_END
