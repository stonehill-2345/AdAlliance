//
//  ADACSJSplash.h
//  AdAlliance
//
//  Created by william on 2020/5/9.
//

#import <Foundation/Foundation.h>
#import "ADABidSplashDelegate.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADABidCSJSplash : NSObject

@property (nonatomic, weak) id <ADABidSplashDelegate> delegate;
- (void)loadAdWithAdSlotID:(NSString *)slotID AndAppId:(NSString *)appid keyId:(nonnull NSString *)keyId;


/// 竞价成功的更新UI
- (void)updateUI;
@end

NS_ASSUME_NONNULL_END
