//
//  VCSClient.h
//  VCSClientLib
//
//  Created by houli on 2024/4/24.
//

#import <Foundation/Foundation.h>
#import <VCSClientLib/VCSError.h>
#import <VCSClientLib/VCSInitOption.h>
#import <VCSClientLib/VCSClientDelegate.h>
#import <VCSClientLib/VCSMessage.h>

NS_ASSUME_NONNULL_BEGIN

/// Lib层SDK单例，初始化SDK、获取版本号、添加日志等操作
@interface VCSClient : NSObject
/*!
 *  \~chinese
 *  获取SDK实例
 *
 *  \~english
 *  Get SDK single instance
 */
+ (instancetype)sharedClient;

/*!
 *  \~chinese
 *  初始化sdk
 *  @param aOptions  SDK配置项
 *  @result 错误信息
 */
- (VCSError *)initializeSDKWithOptions:(VCSInitOption *)aOptions;

/// 历史专用初始化。仅校验 endpoint 合法且 enterpriseId > 0，不要求 configId。
- (nullable VCSError *)initializeHistoryWithEndpoint:(NSString *)endpoint enterpriseId:(NSInteger)enterpriseId;

/// 返回Lib层SDK版本
+ (NSString *)sdkVersion;

/// 返回RTMSDK版本
+ (NSString *)rtmSdkVersion;

/// 返回客服服务器地址
- (NSString *)rtcEndpoint;

/// 返回当前初始化使用的配置 ID
- (NSString *)configId;

/// 返回当前初始化使用的企业 ID（未配置时返回 0）
- (NSInteger)enterpriseId;

/// 最近一次初始化配置。
- (VCSInitOption *)options;

/// 只给 destroy 使用：清掉 initializeSDKWithOptions: 保存的配置。logout 不得调用。
- (void)vcsClearStoredInitialization;

/// 访客历史通话列表。
- (void)visitorHistorySessions:(NSDictionary *)body completion:(void (^)(id responseObject, VCSError *error))completion;

/// 添加 info 类型自定义日志
/// - Parameters:
///   - content: 日志内容
///   - property: 自定义属性(可选)
-(void)logInfo:(NSString *)content property:(NSDictionary *)property;

/// 创建页面
/// 在 `-startViewWithName` 方法前调用，该方法用于记录页面的加载时间，如果无法获得加载时间该方法可以不调用。
/// - Parameters:
///  - viewName: 页面名称
///  - loadTime: 页面加载时间（纳秒级）
-(void)onCreateView:(NSString *)viewName loadTime:(NSNumber *)loadTime;

/// 进入页面
/// - Parameters:
///  - viewName: 页面名称
///  - property: 事件自定义属性(可选)
-(void)startViewWithName:(NSString *)viewName property:(nullable NSDictionary *)property;

/// 离开页面
/// - Parameter property: 事件自定义属性(可选)
-(void)stopViewWithProperty:(nullable NSDictionary *)property;

/// 上报观测云自定义 action。失败不影响原有流程。
-(void)reportGuanceAction:(NSString *)actionName property:(nullable NSDictionary *)property;

/// 上报观测云自定义 error。失败不影响原有流程。
-(void)reportGuanceError:(NSString *)errorName message:(NSString *)message property:(nullable NSDictionary *)property;

/// 接收预约链接上的全部 query。通过时返回 nil，呼叫期间保留原邀请并返回空串。
+ (nullable NSString *)acceptSubscribeLink:(nullable NSDictionary *)linkParams;

/// 登录或发起通话失败时丢掉已接收的预约链接参数。
+ (void)clearSubscribeLink;


@end

NS_ASSUME_NONNULL_END
