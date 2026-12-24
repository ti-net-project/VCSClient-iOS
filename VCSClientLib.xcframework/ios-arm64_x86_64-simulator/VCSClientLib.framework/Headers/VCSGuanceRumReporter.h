//
//  VCSGuanceRumReporter.h
//  VCSClientLib
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface VCSGuanceRumReporter : NSObject

+ (NSDictionary *)sessionPropertiesWithExtra:(nullable NSDictionary *)extra;
+ (void)bindCompanyIdFromTenantId:(NSInteger)tenantId;
+ (void)addAction:(NSString *)actionName extra:(nullable NSDictionary *)extra;
+ (void)addError:(NSString *)errorName message:(NSString *)message extra:(nullable NSDictionary *)extra;

@end

NS_ASSUME_NONNULL_END
