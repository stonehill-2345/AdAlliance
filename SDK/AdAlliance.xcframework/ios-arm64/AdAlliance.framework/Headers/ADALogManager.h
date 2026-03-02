//
//  ADALogManager.h
//  AdAlliance
//
//  Created by 张国强 on 2020/7/3.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface ADALogManager : NSObject

+ (void)setLogEnable:(BOOL)enable;

+ (void)adLogWithFormat:(NSString *)formatString
             fileString:(NSString *)fileString
                   line:(int)line;
@end

NS_ASSUME_NONNULL_END
