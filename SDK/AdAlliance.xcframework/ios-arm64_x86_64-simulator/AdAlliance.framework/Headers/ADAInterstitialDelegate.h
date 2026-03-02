//
//  ADAInterstitialDelegate.h
//

#ifndef ADAInterstitialDelegate_h
#define ADAInterstitialDelegate_h

@protocol ADAInterstitialDelegate <NSObject>

@optional

///// 开始广告请求
//- (void)startInterstitialLoadAd
//
/// 请求广告成功
- (void)successInterstitialLoadAd;

/// 广告素材加载成功
- (void)imageErrorInterstitialLoadAd;

/// 请求广告失败
- (void)failInterstitialLoadAd;

/// 广告曝光
- (void)adExposuredInterstitial;

///  广告点击
- (void)clickInterstitialAd;

///  广告关闭
- (void)closeInterstitialAd;


///  内部日志打印
- (void)logShow:(NSString *)log;

@end

#endif 
