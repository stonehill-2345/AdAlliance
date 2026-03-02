//
//  ADAInterstitialAlliance.h
//  AdAlliance
//
//  Created by william on 2020/10/13.
//

#import <Foundation/Foundation.h>
#import "ADAInterstitialConfig.h"

NS_ASSUME_NONNULL_BEGIN


//插屏广告 相关业务入口
@interface ADAInterstitialAlliance : NSObject


/// 插屏广告业务 单例
+(ADAInterstitialAlliance *)InterstitialAlliance;

/// 初始化  插屏广告业务 广告配置 宿主调用初始化
/// @param config 宿主配置
+(void)registerConfig:(ADAInterstitialConfig *) config;

+ (ADAInterstitialConfig *)getConfig;


///  插屏广告  开始插屏广告显示
+(void)startShowInterstitialAd:(id)delegate;


@end

NS_ASSUME_NONNULL_END
