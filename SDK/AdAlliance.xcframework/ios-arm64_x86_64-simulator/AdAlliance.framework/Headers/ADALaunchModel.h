//
//  ADAdInfoModel.h
//  AdAlliance
//
//  Created by 张国强 on 2020/5/9.
//

#import <Foundation/Foundation.h>
#import "ADAActionModel.h"
#import "ADAInterstitialCommon.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, ADACustomAdType) {
    ADACustomLottie = 0,   //  Lottie广告iOS不支持，客户端需做过滤
    ADACustomImage = 1,   // 图片
    ADACustomVideo = 2, // 视频
};

typedef NS_ENUM(NSInteger, ADACustomVideoFormatType) {
    ADACustomVideoFormatNone = -1,   // -1=不限制
    ADACustomVideoFormatMP4 = 0,   // 0=MP4格式
    ADACustomVideoFormat3gp = 1, // 1=3gp格式
    ADACustomVideoFormatAvi = 2, // 2=avi格式
    ADACustomVideoFormatFlv = 3, // 3=flv格式
};


//具体某个开屏的广告配置内容  广告数据（ad object）：
@interface ADAAdModel : NSObject <NSCoding>

@property (nonatomic, assign) NSInteger adsenseid;              //广告位id
@property (nonatomic, assign) NSInteger dspid;                  //广告源id  10000是直客广告
@property (nonatomic, assign) NSInteger impntid;                //广告位指定模板号
@property (nonatomic, assign) NSInteger adid;                   //直客广告id，无此ID则传0
@property (nonatomic, assign) NSInteger adTheme;//直客广告样式模版id，无此ID则传0。0、1=图片，2=图片+了解详情。
@property (nonatomic, assign) NSInteger mid;                    //直客广告物料id，无此ID，则传0
@property (nonatomic, assign) NSInteger mType;               //物料类型，0=lottie，1=图片，2=视频。Lottie广告不支持，客户端需做过滤
@property (nonatomic, strong, nullable) NSArray *mList;           //图片物料列表，物料类型为1时使用。物料为多个时，随机取一个图片展示
@property (nonatomic, assign) NSInteger adBegin;        //广告有效期开始时间戳(秒)。若有效期不在当前时间内不予展示
@property (nonatomic, assign) NSInteger adEnd;          //广告有效期结束时间戳(秒)。若有效期不在当前时间内不予展示
@property (nonatomic, assign) NSInteger isDownload;             //是否为下载类广告，0=否，1=是。下载类广告仍然使用url跳转
@property (nonatomic, copy, nullable) NSString *name;            //广告标题
@property (nonatomic, copy, nullable) NSString *descriptions;    //广告文案
@property (nonatomic, copy, nullable) NSString *adlogo;          //广告源logo
@property (nonatomic, copy, nullable) NSString *url;                //广告落地url。下载类广告可能会在该字段里返回AppStoreid，需要客户端处理为将该id拼接成苹果应用市场链接跳到应用市场
@property (nonatomic, assign) NSInteger isBaseAd;                //是否为打底广告，0=否，1=是
@property (nonatomic, assign) NSInteger canCache;               //是否允许缓存，0=否，1=是。仅打底广告需要缓存，实时请求的广告均不作缓存
@property (nonatomic, assign) NSInteger duringTime;//广告播放时长(秒), 如果返回了值优先取，否则取配置文件的播放时长
@property (nonatomic, copy, nullable) NSString *deeplinkUrl;     //deeplink链接地址，该字段有值默认为deeplink广告。如果deeplink打开失败则跳转到url
@property (nonatomic, copy, nullable) NSString *downloadUrl;         //下载链接
@property (nonatomic, copy, nullable) NSString *downloadAppIcon;     //下载包应用icon
@property (nonatomic, copy, nullable) NSString *downloadAppPackage;  //下载包应用包名
@property (nonatomic, copy, nullable) NSString *downloadAppName;     //下载包应用名称
@property (nonatomic, assign) NSInteger videoFormats;               //视频编码格式，-1=不限制，0=MP4格式，1=3gp格式，2=avi格式，3=flv格式。不支持flv格式，客户端需做过滤
@property (nonatomic, assign) NSInteger videoProtocol;              //视频协议类型，-1=不限制，0=JSON，1=VAST 3.0。VAST3.0广告不支持，客户端需做过滤
@property (nonatomic, copy, nullable) NSString *videoUrl;           //视频物料地址，物料类型为2时使用
@property (nonatomic, assign) NSInteger videoSize;               //视频体积大小(KB)
@property (nonatomic, assign) NSInteger videoLength;             //视频播放时长(秒)
@property (nonatomic, assign) NSInteger videoWidth;              //视频宽度(px)
@property (nonatomic, assign) NSInteger videoHeight;             //视频高度(px)
@property (nonatomic, strong, nullable) NSArray *imptk;           //展现统计url列表。广告曝光时触发监测上报，如有宏需要替换
@property (nonatomic, strong, nullable) NSArray *clicktk;         //点击统计url列表。广告点击时触发监测上报，如有宏需要替换
@property (nonatomic, strong, nullable) NSArray *videostarttk;         //点击统计url列表。广告点击时触发监测上报，如有宏需要替换
@property (nonatomic, strong, nullable) NSArray *videoendtk;         //仅适用于视频广告，视频结束播放统计url列表。视频结束播放时触发监测上报，如有宏需要替换
@property (nonatomic, strong, nullable) NSArray *deeplinktk;         //deeplink成功调起上报url列表。deeplink成功跳转时触发监测上报，如有宏需要替换
@property (nonatomic, strong, nullable) NSArray *deeplinkfailedtk;         //deeplink调起失败时上报的url列表。deeplink跳转失败时触发监测上报，如有宏需要替换

@property (nonatomic, assign) NSInteger winPrice;             //实时价格

- (nullable instancetype)initWithDict:(nullable NSDictionary *)dict;

//是否是有效时间内的广告 
- (BOOL)isAvailableAd;

- (ADAInterstitialViewStyle)interstitialViewStyle;

@end


@interface ADAExtModel : NSObject

@property (nonatomic, strong, nullable) ADAActionModel *actionDefaultValue;

@property (nonatomic, copy, nullable) NSString *extra;

- (nullable instancetype)initWithDict:(nullable NSDictionary *)dict;

@end

@interface ADALaunchModel : NSObject

@property (nonatomic, copy, nullable) NSString *reqid;

@property (nonatomic, assign)NSInteger status;

@property (nonatomic, copy, nullable) NSString *message;

@property (nonatomic, copy, nullable) NSString *bidid;

@property (nonatomic, assign) NSInteger adcnt;

@property (nonatomic, strong, nullable) NSArray<ADAAdModel *> *adlist;

@property (nonatomic, strong, nullable) ADAExtModel *ext;

- (nullable instancetype)initWithDict:(nullable NSDictionary *)dict;

@end

NS_ASSUME_NONNULL_END
