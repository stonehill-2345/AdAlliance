//
//  ADASplashDelegate.h
//

#ifndef ADASplashDelegate_h
#define ADASplashDelegate_h

#import <UIKit/UIKit.h>
#import "ADAConfigModel.h"
#import "ADALaunchModel.h"

@protocol ADASplashDelegate <NSObject>

@optional

/// 开始广告请求
- (void)startSplashLoadAd:(ADAdType)adType adModel:(ADAAdModel *)adModel;

/// 请求广告成功
- (void)successSplashLoadAd:(ADAdType)adType adModel:(id)obj;

/// 请求广告失败
- (void)failSplashLoadAd:(ADAdType)adType adModel:(ADAAdModel *)adModel startTime:(NSTimeInterval)startTime;

/// 广告显示成功 原始曝光
- (void)successPresentSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel reqid:(NSString *)reqid extra:(NSString *)extra;

/// 广告曝光 （有效曝光）
- (void)adExposured:(ADAdType)adType adModel:(ADAAdModel *)adModel;

/// 广告显示失败
- (void)failPresentSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel reqid:(NSString *)reqid;

///  广告展示结束
- (void)didDismissSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel;

///  广告点击
- (void)clickSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel actionModel:(ADAActionModel *)actionModel reqid:(NSString *)reqid extra:(NSString *)extra;

///  广告点击后广告关闭
- (void)closeSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel;

///  广告展示剩余时间
- (void)presentSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel lifeTime:(NSUInteger)time;

///  广告跳过
- (void)skipSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel;
///  强制关闭window
- (void)removeAdWindowAd:(ADAdType)adType;
///  视频广告播放结束
- (void)playEndSplashAd:(ADAdType)adType adModel:(ADAAdModel *)adModel extra:(NSString *)extra;

- (void)deeplinkSuccess:(BOOL)isSuccess adModel:(ADAAdModel *)adModel extra:(NSString *)extra;

/// 展示下一个广告
- (void)loadNextSplashAd:(ADAAdModel *)adModel;

@end
#endif 
