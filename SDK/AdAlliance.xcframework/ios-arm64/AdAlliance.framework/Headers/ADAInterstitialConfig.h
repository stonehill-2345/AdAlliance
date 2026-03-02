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
@interface ADAInterstitialConfig : NSObject

/** 穿山甲广告sdk的 媒体  id  客户端可不配置 建议配置，防止服务端下发失败*/
@property(nonatomic,strong) NSString *csjUnitId;
/** 广点通广告sdk的 媒体  id   客户端可不配置 建议配置，防止服务端下发失败 */
@property(nonatomic,strong) NSString *gdtUnitId;

/** 用于跳转用的 rootViewController */
@property(nonatomic,strong) UIViewController *rootViewContrller;

+ (ADAInterstitialConfig *)defaultInterstitialConfig;

@end

NS_ASSUME_NONNULL_END
