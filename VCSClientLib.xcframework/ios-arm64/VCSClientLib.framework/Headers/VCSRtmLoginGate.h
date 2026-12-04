//
//  VCSRtmLoginGate.h
//  VCSClientLib
//
//  RTM 一次登录与链路提示的纯决策。入参是声网 AgoraRtmLinkState / AgoraRtmLinkStateChangeReason 的整型值。
//

#import <Foundation/Foundation.h>
#import <VCSClientLib/VCSInitOption.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, VCSRtmLoginStep) {
    VCSRtmLoginStepWait = 0,
    VCSRtmLoginStepSubscribe,
    VCSRtmLoginStepFailPendingLogin,
    VCSRtmLoginStepDisplace,
    VCSRtmLoginStepLinkOnly,
};

@interface VCSRtmLoginDecision : NSObject
@property (nonatomic, assign) VCSRtmLoginStep step;
@property (nonatomic, assign) BOOL showSameUidPrompt;
@end

VCSRtmLoginDecision *VCSRtmLoginDecide(BOOL loginCompleted, NSInteger linkState, NSInteger reasonCode);

typedef NS_ENUM(NSInteger, VCSRtmReconnectPromptMode) {
    VCSRtmReconnectPromptModeNone = 0,
    VCSRtmReconnectPromptModeEvery6Seconds,
    VCSRtmReconnectPromptModeEvery30Seconds,
    VCSRtmReconnectPromptModeStop,
};

@interface VCSRtmLinkUxDecision : NSObject
@property (nonatomic, assign) BOOL showConnectedSuccess;
@property (nonatomic, assign) VCSRtmReconnectPromptMode reconnectPromptMode;
@property (nonatomic, assign) BOOL showSameUidPrompt;
@property (nonatomic, assign) BOOL showDeviceFailed;
@end

VCSRtmLinkUxDecision *VCSRtmLinkUxDecide(NSInteger previousState, NSInteger currentState, NSInteger reasonCode);

typedef NS_ENUM(NSInteger, VCSLinkLoginAction) {
    VCSLinkLoginActionRejectBusy = 0,
    VCSLinkLoginActionAlreadyLoggedIn,
    VCSLinkLoginActionLogoutThenLogin,
    VCSLinkLoginActionLogin,
};

/// 打开链接后的 login：正在登录拒绝；已有连接且换访客、换插件或信令终态先退出；同访客且信令仍有效直接成功。
VCSLinkLoginAction VCSLinkLoginDecide(BOOL loggingIn, BOOL loggedIn, BOOL hasClient, BOOL sameVisitor, BOOL pluginReset, BOOL signalingTerminal);

/// 业务 RTM 是否已连接：history-only 只读连接不算业务连接，返回 NO。
BOOL VCSBusinessRtmLinkConnected(BOOL hasClient, BOOL linkConnected, BOOL historyOnlySession);

/// 在串行清理队列中销毁旧 RTM 实例，销毁完成后再执行下一步登录回调。
void VCSRtmDestroyThenComplete(dispatch_queue_t cleanupQueue,
                               dispatch_block_t destroyBlock,
                               dispatch_block_t completionBlock);

/// 历史 RTM 状态快照（由 VCSCallLib 在单次锁内原子采样）。
@interface VCSHistoryRtmStateSnapshot : NSObject
@property (nonatomic, assign) BOOL hasClient;
@property (nonatomic, assign) BOOL connected;
@property (nonatomic, assign) BOOL terminalFailed;
@property (nonatomic, assign) BOOL inCall;
@property (nonatomic, assign) BOOL businessLoggingIn;
@property (nonatomic, assign) BOOL historyOnlySession;
@property (nonatomic, assign) BOOL resetRequired;
@property (nonatomic, assign) BOOL teardownInFlight;
@property (nonatomic, copy) NSString *connectedVisitorId;
@property (nonatomic, copy) NSString *connectedConfigId;
@property (nonatomic, copy) NSString *connectedRtmUid;
@end

/// 历史只读 RTM 单飞状态机：防 HTTP 窗口重入、超时兜底、与实时业务登录态解耦、跨访客 UID 解析。
@interface VCSHistoryRtmCoordinator : NSObject

@property (nonatomic, assign) NSTimeInterval waitReconnectTimeoutSec;
@property (nonatomic, assign) NSTimeInterval httpTimeoutSec;
@property (nonatomic, assign) NSTimeInterval loginTimeoutSec;
@property (nonatomic, assign) NSTimeInterval uidLookupTimeoutSec;
@property (nonatomic, strong) dispatch_queue_t callbackQueue;

@property (nonatomic, copy, nullable) VCSHistoryRtmStateSnapshot * (^snapshotBlock)(void);
@property (nonatomic, copy, nullable) void (^fetchVisitorInfoBlock)(NSString *configId,
                                                                    NSString *visitorId,
                                                                    void (^done)(NSDictionary * _Nullable entity, NSString * _Nullable errorText));
@property (nonatomic, copy, nullable) void (^loginHistoryRtmBlock)(NSDictionary *entity,
                                                                   NSString *visitorId,
                                                                   NSString *configId,
                                                                   void (^done)(NSString * _Nullable rtmUid, NSString * _Nullable errorText));
@property (nonatomic, copy, nullable) void (^releaseRtmBlock)(void (^done)(NSString * _Nullable errorText));

+ (VCSVisitorHistoryRtmAction)effectiveActionForSnapshot:(VCSHistoryRtmStateSnapshot *)snapshot;

- (void)ensureReadyWithVisitorId:(nullable NSString *)visitorId
                        configId:(nullable NSString *)configId
                      completion:(void (^)(NSString * _Nullable resolvedVisitorUid, NSString * _Nullable errorText))completion;

- (void)notifyStateChanged;

- (void)cancelAllWithReason:(NSString *)reason;

- (void)rememberVisitorUid:(nullable NSString *)uid
               forConfigId:(nullable NSString *)configId
                 visitorId:(nullable NSString *)visitorId;

- (NSUInteger)pendingLinkWaiterCount;

@end

NS_ASSUME_NONNULL_END
