//
//  ADAServiceInterstitial.h
//  AdAlliance
//
//  Created by 张国强 on 2020/10/15.
//

#import "ADABaseInterstitial.h"
#import "ADAConfigModel.h"

NS_ASSUME_NONNULL_BEGIN
@class ADBidTRRSModel;
@interface ADABidServiceInterstitial : ADABaseInterstitial

- (void)requestAd:(ADAdType)type keyId:(NSString *)keyId bidTRRSModel:(ADBidTRRSModel *)bidTRRSModel reqId:(NSString *)reqId;
// 主要用于打底广告的处理
- (void)loadCustomAd:(ADAAdModel *)adModel;

//显示广告
- (void)setupImageAdForConfiguration;

@end

NS_ASSUME_NONNULL_END
