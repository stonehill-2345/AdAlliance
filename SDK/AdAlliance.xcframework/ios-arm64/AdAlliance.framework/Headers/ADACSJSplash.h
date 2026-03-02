//
//  ADACSJSplash.h
//  AdAlliance
//
//  Created by william on 2020/5/9.
//

#import <Foundation/Foundation.h>
#import "ADASplashDelegate.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADACSJSplash : NSObject

@property (nonatomic, weak) id <ADASplashDelegate> splashDelegate;
- (void)loadAdWithAdSlotID:(NSString *)slotID AndAppId:(NSString *)appid;
@end

NS_ASSUME_NONNULL_END
