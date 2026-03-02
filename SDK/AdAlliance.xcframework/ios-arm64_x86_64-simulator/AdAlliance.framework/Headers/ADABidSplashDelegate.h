//
//  ADASplashDelegate.h
//

#ifndef ADABidSplashDelegate_h
#define ADABidSplashDelegate_h

#import <UIKit/UIKit.h>
#import "ADAConfigModel.h"
#import "ADALaunchModel.h"

@protocol ADABidSplashDelegate <NSObject>

@optional

/// 开始广告请求
- (void)startSplashLoadAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel keyId:(NSString *)keyId;

/// 请求广告成功
- (void)successSplashLoadAdDid:(ADAdType)adType adModel:(id)obj keyId:(NSString *)keyId;

/// 请求广告失败
- (void)failSplashLoadAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel startTime:(NSTimeInterval)startTime keyId:(NSString *)keyId;

/// 广告显示成功 原始曝光
- (void)successPresentSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel reqid:(NSString *)reqid extra:(NSString *)extra keyId:(NSString *)keyId;

/// 广告曝光 （有效曝光）
- (void)adExposuredDid:(ADAdType)adType adModel:(ADAAdModel *)adModel keyId:(NSString *)keyId;

/// 广告显示失败
- (void)failPresentSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel reqid:(NSString *)reqid keyId:(NSString *)keyId;

///  广告展示结束
- (void)didDismissSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel keyId:(NSString *)keyId;

///  广告点击
- (void)clickSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel actionModel:(ADAActionModel *)actionModel reqid:(NSString *)reqid extra:(NSString *)extra keyId:(NSString *)keyId;

///  广告点击后广告关闭
- (void)closeSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel keyId:(NSString *)keyId;

///  广告展示剩余时间
- (void)presentSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel lifeTime:(NSUInteger)time keyId:(NSString *)keyId;

///  广告跳过
- (void)skipSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel keyId:(NSString *)keyId;
///  强制关闭window
- (void)removeAdWindowAdDid:(ADAdType)adType keyId:(NSString *)keyId;
///  视频广告播放结束
- (void)playEndSplashAdDid:(ADAdType)adType adModel:(ADAAdModel *)adModel extra:(NSString *)extra keyId:(NSString *)keyId;

- (void)deeplinkSuccessDid:(BOOL)isSuccess adModel:(ADAAdModel *)adModel extra:(NSString *)extra keyId:(NSString *)keyId;

/// 展示下一个广告
- (void)loadNextSplashAdDid:(ADAAdModel *)adModel keyId:(NSString *)keyId;

@end
#endif 
