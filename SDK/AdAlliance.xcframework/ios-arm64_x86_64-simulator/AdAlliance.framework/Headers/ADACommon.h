//
//  ADACommon.h
//  AdAlliance
//
//  Created by 贾普民 on 2026/2/9.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface ADACommon : NSObject
/**
 *  @author 贾普民, 16-02-24 10:02:52
 *
 *  获取UID，取值顺序keychain->idfa（mac）->随机数
 *
 *  @return UID字符串
 */
+ (NSString *)getUIDString;

+ (NSString *)idfaString;

@end

NS_ASSUME_NONNULL_END
