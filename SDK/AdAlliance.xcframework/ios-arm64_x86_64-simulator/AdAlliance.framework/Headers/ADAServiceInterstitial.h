//
//  ADAServiceInterstitial.h
//  AdAlliance
//
//  Created by 张国强 on 2020/10/15.
//

#import "ADABaseInterstitial.h"
#import "ADAConfigModel.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADAServiceInterstitial : ADABaseInterstitial

- (void)requestAd:(ADAdType)type keyId:(NSString *)keyId reqId:(NSString *)reqId;

// 主要用于打底广告的处理
- (void)loadCustomAd:(ADAAdModel *)adModel;

@end

NS_ASSUME_NONNULL_END
