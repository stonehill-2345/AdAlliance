//
//  ADAInterstitialAlliance.h
//  AdAlliance
//
//  Created by william on 2020/10/13.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

//插屏广告  宿主相关配置
@interface ADAModeTest : NSObject

/** UIWindow */
@property(nonatomic,strong) UIWindow *window;

/** 广告位id 在SSP平台注册的插屏广告位id，多个广告以","分隔   必须配置⚠️*/
@property(nonatomic,strong) NSString *interstitialAdsenseid;

+ (ADAModeTest *)defaultInterstitialConfig;

@end

NS_ASSUME_NONNULL_END
