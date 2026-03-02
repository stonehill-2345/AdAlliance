//
//  AppConfig.h
//  KingWeatherForIOS
//
//  Created by Lee on 2016/11/2.
//  Copyright © 2016年 tianqiwang. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

//sdk版本号 每次发布新版的时候 要修改
#define SDKVersion  @"1.4.7"  //SDK版本
#define SDKJarVersion  @(90000)     //SDK的 version code版本 原本此字段是安卓的热升级jar包版本 此处iOS用来当做version code
#define API_VERSION @"2.0"

@interface ADASystemInfoUtils : NSObject

+ (NSDictionary *)appParamForAd;

+ (NSDictionary *)appParamForTrrsAd;

+ (NSDictionary *)appParamForFlowAd;

#pragma mark - Device Information getters

+ (NSString *)platform;             //return iOS
+ (NSString *)iOSVersion;           //eg. 10.0
+ (NSString *)deviceVersion;        //eg. iPhone6s

#pragma mark - System Information getters

+ (NSString *)appBundleIdentifier;  //eg. com.why.weatherforecast
+ (NSString *)appName;              //eg. 2345商业化
+ (NSString *)appBundleVersion;     //eg. 3.2.2
+ (NSString *)appBuildNumber;       //eg. 1.0


#pragma mark - NetWork Information getters

+ (NSString *)userCarrierName;       //eg. 中国移动
+ (NSString *)userCarrierCode;
+ (NSString *)getRealNetworkType;    //eg. 3G
+ (NSDictionary *)getSSIDInfo;
+ (NSString *)imei;

@end

