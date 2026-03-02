//
//  ADABaseInterDelegate.h
//  AdAlliance
//
//  Created by william on 2020/10/14.
//

#import "ADAConfigModel.h"

@class ADAInterstitialBaseView, ADAAdModel, ADAActionModel, ADAInterstitialServerBaseView, ADAInterstitialClientBaseView;

@protocol ADABidBaseInterDelegate <NSObject>

@optional

// 开始广告请求
- (void)startLoadAdObjectsBid:(ADAdType)adType keyId:(NSString *)keyId;

/// 广告请求失败
- (void)failLoadAdObjectsBid:(ADAdType)adType
                  adModel:(ADAAdModel *)adModel
                       keyId:(NSString *)keyId;
/// 广告请求成功 但是广告图片加载失败
- (void)imageFailLoadAdObjects:(ADAdType)adType
                  adModel:(ADAAdModel *)adModel
                    keyId:(NSString *)keyId;
/// 加载广告成功
- (void)successLoadAdObjectsBid:(ADAdType)adType
                        adModel:(id)obj
                          keyId:(NSString *)keyId;
- (BOOL)isBidTimeHasOut;
- (BOOL)isAdHasShow;
/// 插屏广告添加到父视图
- (void)interstitialViewAddToSuperViewBid:(ADAInterstitialBaseView *)view;

/// 广告view加载成功
- (void)successViewAdObjectsBid:(ADAInterstitialBaseView *)view
                      adType:(ADAdType)adType
                     adModel:(ADAAdModel *)adModel
                       extra:(NSString *)extra
                     impntid:(NSInteger)impntid
                          keyId:(NSString *)keyId;

/// 客户端广告点击
- (void)clickClientAdBid:(ADAdType)adType
               adView:(ADAInterstitialClientBaseView *)adView
              impntid:(NSInteger)impntid
                   keyId:(NSString *)keyId;

/// 服务端广告点击
- (void)clickServiceAdBid:(ADAdType)adType
               adModel:(ADAAdModel *)adModel
           actionModel:(ADAActionModel *)actionModel
                 extra:(NSString *)extra
            serverView:(ADAInterstitialServerBaseView *)serverView
                    keyId:(NSString *)keyId;

/// 关闭广告
- (void)closeAdViewBid:(UIButton *)button
             adType:(ADAdType)adType
            adModel:(ADAAdModel *)adModel
            impntid:(NSInteger)impntid
                 keyId:(NSString *)keyId;

/// 广告落地页关闭
- (void)dismissLandingPageBid;

/// deeplink成功
- (void)deeplinkSuccessBid:(BOOL)isSuccess
                adModel:(ADAAdModel *)adModel
                  extra:(NSString *)extra;

@end
