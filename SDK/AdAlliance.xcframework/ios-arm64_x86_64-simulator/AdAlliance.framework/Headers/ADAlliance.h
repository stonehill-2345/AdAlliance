//
//  ADAlliance.h
//  AdAlliance
//
//  Created by william on 2020/4/24.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

#pragma mark - 设备信息字段常量（用于配置禁止上报的字段）
/** 操作系统版本名称 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoOSVersionNameKey;
/** 操作系统版本号 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoOSVersionCodeKey;
/** 应用包名 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoPackageNameKey;
/** 应用版本名称 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoAppVersionNameKey;
/** 应用版本号 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoAppVersionCodeKey;
/** 设备品牌 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoBrandKey;
/** 设备型号 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoModelKey;
/** 屏幕分辨率 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoScreenKey;
/** 屏幕方向 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoOrientKey;
/** 网络类型 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoNetworkTypeKey;
/** 移动网络代码(MNC) */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoMNCKey;
/** 移动国家代码(MCC) */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoMCCKey;
/** 系统语言 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoLanguageKey;
/** 时区 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoTimeZoneKey;
/** User Agent */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoUserAgentKey;
/** IDFA */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoIDFAKey;
/** IDFV */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoIDFVKey;
/** IP地址 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoIPKey;
/** 位置信息（经纬度） */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoLocationKey;
/** OpenUDID */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoOpenUDIDKey;
/** WiFi信息 */
FOUNDATION_EXPORT NSString *const kADADeviceDataInfoWifiInfoKey;

#pragma mark - 初始化商业化sdk的  项目信息配置相关
@interface ADACommonConfig : NSObject

/** sdk渠道号  默认ios_main*/
@property(nonatomic,strong) NSString *sdkChannel;
/** app渠道号  默认ios_main*/
@property(nonatomic,strong) NSString *appChannel;
/** 用户passid  默认""*/
@property(nonatomic,strong) NSString *passId;

/** 媒体id  在SSP平台注册的媒体id   必须配置⚠️*/
@property(nonatomic,strong) NSString *appId;

/** 广点通广告sdk的appid    如果需要使用广点通广告 必须配置⚠️*/
//@property(nonatomic,strong) NSString *gdtAppId;
///** 百度广告sdk的appid  如果需要使用百度广告 必须配置⚠️*/
//@property(nonatomic,strong) NSString *baiduAppId;
/** 穿山甲广告sdk的appid  如果需要使用穿山甲广告 必须配置⚠️*/
@property(nonatomic,strong) NSString *csjAppId;

/** 广告位id 在SSP平台注册的开屏广告位id，多个广告以","分隔   必须配置⚠️*/
@property(nonatomic,copy) NSString *adsenseid;

/** 广告位id 在SSP平台注册的插屏广告位id，多个广告以","分隔   必须配置⚠️*/
@property(nonatomic,copy) NSString *interstitialAdsenseid;

#pragma mark - 隐私配置相关
/** 自定义IDFA，如果设置则使用该值，否则使用系统获取的IDFA。用于穿山甲广告平台 */
@property(nonatomic,strong,nullable) NSString *customIdfa;

/** 是否开启广告个性化推荐，默认YES。设置为NO时，将关闭个性化推荐，可能影响广告效果 */
@property(nonatomic,assign) BOOL personalizedAdEnabled;

/** 禁止上报的设备信息字段数组，数组元素为设备信息字段常量（如：kADADeviceDataInfoIDFAKey）。
 *  设置后，这些字段将不会在上报数据中包含。
 *  示例：config.deniedUploadInfoArray = @[kADADeviceDataInfoIDFAKey, kADADeviceDataInfoIDFVKey];
 */
@property(nonatomic,strong,nullable) NSArray<NSString *> *deniedUploadInfoArray;

+(ADACommonConfig *)defaultConfiguration;

@end




@interface ADAlliance : NSObject

/**
*  商业化sdk的初始化配置  （必选方法）
*  @param config 数据配置
*
*/
+(void)startWithAdConfig:(ADACommonConfig *)config;

/**
*  定位授权，SDK可以读取用户位置信息
*
*/
+ (void)locationAuthorization;

/**
*  获取sdk的配置的文件
*/
+(ADACommonConfig *)getCommonConfig;

/**
*  是否开启日志打印
*  @param enable 是否开启
*
*/
+ (void)setLogEnable:(BOOL)enable;

@end
NS_ASSUME_NONNULL_END
