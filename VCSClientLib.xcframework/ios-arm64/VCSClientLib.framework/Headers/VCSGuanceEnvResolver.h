//
//  VCSGuanceEnvResolver.h
//  VCSClientLib
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface VCSGuanceEnvResolver : NSObject

+ (NSString *)envForEndpoint:(nullable NSString *)endpoint;

@end

NS_ASSUME_NONNULL_END
