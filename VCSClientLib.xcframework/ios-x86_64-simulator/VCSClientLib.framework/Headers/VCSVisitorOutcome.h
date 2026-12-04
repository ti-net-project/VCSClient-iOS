//
//  VCSVisitorOutcome.h
//  VCSClientLib
//
//  访客业务结果记在这里。页面关掉之后结果还在，后打开的等待页再读。
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, VCSVisitorOutcomeKind) {
    VCSVisitorOutcomeNone = 0,
    VCSVisitorOutcomeAgentReject,
    VCSVisitorOutcomeNoAgent,
    VCSVisitorOutcomeNonWorkTime,
    VCSVisitorOutcomeNoRoute,
    VCSVisitorOutcomeVisitorCancelled,
    VCSVisitorOutcomeAgentCancelled,
    VCSVisitorOutcomeSystemCancelled,
    VCSVisitorOutcomeMonitorHangup,
    VCSVisitorOutcomeExpired,
    VCSVisitorOutcomeCalling,
    VCSVisitorOutcomeCallEnded,
};

@interface VCSVisitorOutcome : NSObject

+ (VCSVisitorOutcomeKind)current;
+ (NSString *)prompt;
+ (BOOL)restartEnabled;
+ (void)record:(VCSVisitorOutcomeKind)kind;
+ (void)record:(VCSVisitorOutcomeKind)kind detail:(nullable NSString *)detail;
/// 挂断。通话中如果已经记下过期，最终结果是链接过期。
+ (void)noteCallFinished;
+ (void)clear;
+ (void)subscribe:(id)target selector:(SEL)selector;
+ (void)unsubscribe:(id)target;

@end

NS_ASSUME_NONNULL_END
