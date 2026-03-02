//
//  ADACustomSplash.h
//  AdAlliance
//
//  Created by william on 2020/5/9.
//

#import <Foundation/Foundation.h>
#import "ADASplashDelegate.h"

NS_ASSUME_NONNULL_BEGIN

@class ADAAdModel;

@interface ADACustomSplash : NSObject

@property (nonatomic, weak) id <ADASplashDelegate> splashDelegate;

- (void)loadAdWithAd:(ADAdType)adtype reqId:(NSString *)reqId;

- (void)loadCustomADAAdModelModel:(ADAAdModel *)adModel;

- (void)removeAllImageOrVideo;

- (ADAAdModel *)getAdModel;

- (ADALaunchModel *)getInfoModel;

@end

NS_ASSUME_NONNULL_END
