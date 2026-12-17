//
//  VCSOptions.h
//  VCSClientLib
//
//  Created by houli on 2024/4/24.
//

#import <Foundation/Foundation.h>
NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, VCSVisitorHistoryRtmAction) {
    VCSVisitorHistoryRtmActionUseConnected = 0,
    VCSVisitorHistoryRtmActionWaitReconnect,
    VCSVisitorHistoryRtmActionReleaseAndLogin,
    VCSVisitorHistoryRtmActionLogin,
    VCSVisitorHistoryRtmActionRejectInCall
};

/// 初始化SDK的Model类
@interface VCSInitOption : NSObject
//TODO: 这里需要添加文档的地址，目前使用的是上海平台的域名代替的
/**
 *  \~chinese
 *   客服服务器地址
 *   只能在[VCSClient initializeSDKWithOptions:]中设置，不能在程序运行过程中动态修改
 *
 *  \~english
 *   Server address
 *   It can only be set in [VCClient initialized SDK WithOptions:] and cannot be dynamically modified during program execution
 */
@property (nonatomic,copy) NSString *rtcEndpoint;

/*!
 *  \~chinese
 *  插件配置id
 *
 *  \~english
 *  config Id
 */
@property (nonatomic,copy) NSString *configId;

/*!
 *  \~chinese
 *  企业 ID。不传时现有初始化仍可用，历史页不可用。
 */
@property (nonatomic, strong, nullable) NSNumber *enterpriseId;

/// 企业 ID 大于 0 时历史页才可打开。
+ (BOOL)vcs_historyAvailable:(nullable NSNumber *)enterpriseId;

/// 历史页上的手机号不可编辑。
+ (BOOL)vcs_historyPhoneEditable;

/// 历史聊天从已登录的 RTM 拉取。
+ (BOOL)vcs_historyUsesRtm;

+ (NSDictionary *)vcs_historySessionBodyWithEnterpriseId:(NSNumber *)enterpriseId phone:(NSString *)phone pageNumber:(NSInteger)pageNumber pageSize:(NSInteger)pageSize;

/// 会话 ID 前 36 位是 RTM 频道。
+ (NSString *)vcs_historyChannel:(NSString *)sessionId;

/// 把 RTM 历史消息转成详情页可展示的文字、图片和文件。
+ (NSArray<NSDictionary *> *)vcs_historyMessagesFromRecords:(NSArray *)records visitorUid:(NSString *)visitorUid sessionId:(NSString *)sessionId;

/// 把 RTM 历史消息转成详情页可展示的文字、图片和文件（支持跨访客复用连接时按会话 visitorId 判定归属）。
+ (NSArray<NSDictionary *> *)vcs_historyMessagesFromRecords:(NSArray *)records
                                                 visitorUid:(NSString *)visitorUid
                                           sessionVisitorId:(nullable NSString *)sessionVisitorId
                                                  sessionId:(NSString *)sessionId;

/// 最后一页返回 -1。
+ (NSInteger)vcs_historyNextPage:(NSInteger)pageNumber lastPage:(BOOL)lastPage;

/// 根据客户端连接状态与通话状态决策历史记录 RTM 动作。
+ (VCSVisitorHistoryRtmAction)vcs_historyRtmActionWithHasClient:(BOOL)hasClient
                                                     connected:(BOOL)connected
                                                terminalFailed:(BOOL)terminalFailed
                                                        inCall:(BOOL)inCall;

/// 将毫秒通话时长格式化为 HH:mm:ss；nil 或负数返回 --:--:--。
+ (NSString *)vcs_visitorHistoryDurationText:(nullable NSNumber *)bridgeDurationMs;

/// 构造历史媒体永久访问地址；关键参数缺失时返回空字符串。
+ (NSString *)vcs_visitorHistoryMediaUrlWithEndpoint:(NSString *)endpoint
                                            tenantId:(NSInteger)tenantId
                                              fileId:(NSString *)fileId
                                           sessionId:(NSString *)sessionId;

/// 剥离 URL 的 query、fragment 与账号口令，用于安全日志输出。
+ (NSString *)vcs_redactedUrlForLog:(nullable NSString *)urlString;

/*!
 *  \~chinese
 *  控制台是否输出log, 默认为NO
 *
 *  \~english
 *  Whether print log to console, default is NO
 */
@property (nonatomic, assign) BOOL enableConsoleLog;

/*!
 *  \~chinese
 *   是否开启观测云, 默认为YES
 *
 *   \~english
 *   Is it enabled guance, default is NO
 */
@property (nonatomic, assign) BOOL enableFTMobileSDK;

/*!
 *  \~chinese
 *   附加参数
 *
 *  \~english
 *   Additional parameters
 *
 */
@property(nonatomic, readwrite) NSDictionary *advanceParams;

@end

NS_ASSUME_NONNULL_END
