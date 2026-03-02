//
//  ADADeviceInfo.h
//  KingWeatherForIOS
//
//  Created by zhanggq on 20/4/26.
//  Copyright © 2020年 tianqiwang. All rights reserved.
//

#import <Foundation/Foundation.h>

@interface ADADeviceInfo : NSObject

//+ (NSDictionary *)deviceParamForAdConfig;

+ (NSDictionary *)deviceParamForAd;

// 互动式广告的device
+ (NSDictionary *)deviceParamForInteractAd;

//+ (NSDictionary *)deviceParamForFlowAd;

+ (NSString *)getIPAddress:(BOOL)preferIPv4;
    
@end
