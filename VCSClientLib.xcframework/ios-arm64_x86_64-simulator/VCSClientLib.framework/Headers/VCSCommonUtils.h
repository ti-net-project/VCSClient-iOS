//
//  VCSCommonUtils.h
//  VCSClientLib
//
//  Created by houli on 2024/6/14.
//
#import <Foundation/Foundation.h>
#import <VCSClientLib/VCSMessage.h>
NS_ASSUME_NONNULL_BEGIN

@interface VCSCommonUtils : NSObject

// NSString的URL编码
+(NSString *)URLEncodeWithString:(NSString *)unEncodeString;

// uuid生成
+ (NSString *)uuidString;

// 字典转字符串
+ (NSString*)toNSStringWithDictionary:(NSDictionary *)dict;

// 字符串转字典
+ (NSDictionary *)toDictionaryWithNSString:(NSString *)string;

/// 判断字符传
+ (BOOL)isEmptyString:(NSString *)string;

/// 判断字典是否包含某个key
+ (BOOL)dictionary:(id)dict containsKey:(NSString *)key;

/// 打开链接不再因缺参、空格或 source 拒绝，始终返回 nil。
+ (nullable NSString *)subscribeLinkError:(nullable NSDictionary *)linkParams;

/// SDK 内部使用。发起到结束期间冻结邀请，准备页和结束页仍允许换链。
@property (class, atomic, assign, getter=isInviteContextProtected) BOOL inviteContextProtected;

/// 接受时返回 nil。呼叫期间返回空串，保留当前邀请。
/// 发起后参数仍在，重新发起会再带同一份；新链接进来会换掉上一次的参数。
+ (nullable NSString *)acceptSubscribeLink:(nullable NSDictionary *)linkParams;

/// 关闭链接时丢掉已接收的预约或邀请参数。
+ (void)clearSubscribeLink;

/// 读取已接收的预约或邀请参数，不清除。重新发起仍用同一份。
+ (nullable NSDictionary *)pendingSubscribeLink;

/// 取出并清除已接收的预约链接参数。发起通话不会调用。
+ (nullable NSDictionary *)consumeSubscribeLink;

/// source=3 且不能发起：过期时间不是正整数、签名为空、已经过期，或两者都没带。其它来源返回 NO。不在手机上验签。
+ (BOOL)isPendingInviteExpired;

/// 组装整体消息格式 发送接口使用
/// - Parameters:
///   - srcChannel: srcChannel description
///   - messagetype: messagetype description
///   - content: content description
+ (NSDictionary *)vcsFormatMessageData:(NSString *)srcChannel withVisitorName:(NSString *)visistorName withMessage:(VCSMessage *)message;

/// 组装vcsRtmMessage 格式 发送RTM 消息用 （已废弃）
/// - Parameters:
///   - srcChannel: srcChannel description
///   - bodies: bodies description
//+ (NSDictionary *)vcsRtmMessageChannel:(NSString *)srcChannel withMessage:(VCSMessage *)message;

/// 组装vcsRtmMessage 格式 发送RTM 消息用。
/// + (NSDictionary *)vcsRtmMessageChannel:(NSString *)srcChannel withMessage:(VCSMessage *)message
+ (NSDictionary *)vcsRtmMessage:(VCSMessage *)message;

///  保存visitorId 到本地
+ (void)vcsSaveVisitorId:(NSString *)visitorId;
+ (NSString *)visitorId;
+ (void)removeVisitorId;




@end

NS_ASSUME_NONNULL_END
