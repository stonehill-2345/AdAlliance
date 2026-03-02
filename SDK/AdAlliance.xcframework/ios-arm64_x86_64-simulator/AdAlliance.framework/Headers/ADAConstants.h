//
//  ADAConstants.h
//  AdAlliance
//
//  Created by 张国强 on 2020/4/24.
//

#import <UIKit/UIKit.h>
#import "ADALogManager.h"

// 广告类型，是开屏广告、信息流
typedef NS_ENUM(NSInteger, ADAdPostionType) {
    ADAdPostionTypeSplash = 1,             // 开屏广告
    ADAdPostionTypeFlow = 2,               // 信息流广告
    ADAdPostionTypeInterstitial = 3,       // 插屏广告
    ADAdPostionTypeIntersact = 4,          // 互动广告
};

typedef NS_ENUM(NSInteger, ADATRRSUploadType) {
    ADATRRSUploadTypeOutTime = -2,      // 请求超时
    ADATRRSUploadTypeInvalid = -1,      // 无效广告
    ADATRRSUploadTypeNoAd = 0,          // 请求成功-无广告（返回200但广告为空）
    ADATRRSUploadTypeSend = 1,          // 发起请求
    ADATRRSUploadTypeSuccess = 2,       // 请求成功（返回200且有广告）
    ADATRRSUploadTypeFail = 3,          // 请求失败
    ADATRRSUploadTypeNoPresent = 4,     // 展示失败
    ADATRRSUploadTypeExplore = 5,       // 曝光
    ADATRRSUploadTypeSalidExplore = 6,  // 有效曝光
    ADATRRSUploadTypeClick = 7,         // 点击
    ADATRRSUploadTypeSkip = 8,          // 跳过
};

typedef NS_ENUM(NSInteger, ADAInterstitialTRRSType) {
    ADAInterstitialTRRSTypeExplore = 4,       // 曝光
    ADAInterstitialTRRSTypeClick = 5,         // 点击
    ADAInterstitialTRRSTypeClose = 6,         // 关闭
};

typedef NS_ENUM(NSInteger, ADAThirdUploadType) {
    ADAThirdUploadTypePresent = 1,       // 展示
    ADAThirdUploadTypeClick,             // 点击
    ADAThirdUploadTypeVideoStart,        // 视频开始
    ADAThirdUploadTypeVideoEnd,          // 视频结束
    ADAThirdUploadTypeDeeplinkSuccess,   // 链接跳转成功
    ADAThirdUploadTypeDeeplinkFail,      // 链接跳转失败
};

//互动类广告数据上传的类型
typedef NS_ENUM(NSInteger, ADAInteractUploadAction) {
    ADAInteractUploadAction_show,       //展示
    ADAInteractUploadAction_click,      //点击
    ADAInteractUploadAction_close,      //关闭
    ADAInteractUploadAction_request,    //请求
    ADAInteractUploadAction_success,    //请求成功
};


#define ADAllianceTRRSErrorDomain @"com.adalliance.trrs.upload.error"

// 屏幕尺寸
#define ADA_SCREEN_WIDTH  CGRectGetWidth([UIScreen mainScreen].bounds)
#define ADA_SCREEN_HEIGHT CGRectGetHeight([UIScreen mainScreen].bounds)

#define ADA_SCALE_NUM(IPHONE6) (ADA_SCREEN_WIDTH <= 375 ? IPHONE6 : MIN((IPHONE6)/375.0*ADA_SCREEN_WIDTH, ceil(1.104*IPHONE6)))

// 色值转化
#define ADARGBCOLOR(r,g,b)    [UIColor colorWithRed:(r) / 255.0f green:(g) / 255.0f blue:(b) / 255.0f alpha:1.0f]
#define ADARGBACOLOR(r,g,b,a) [UIColor colorWithRed:(r) / 255.0f green:(g) / 255.0f blue:(b) / 255.0f alpha:(a)]

#define ADA_SEPARATOR_H (1/[UIScreen mainScreen].scale)


#define XHCacheImageUrlStringKey @"XHCacheImageUrlStringKey"
#define XHCacheVideoUrlStringKey @"XHCacheVideoUrlStringKey"

#define ADALaunchAdWaitDataDurationArriveNotification @"ADALaunchAdWaitDataDurationArriveNotification"
#define ADALaunchAdDetailPageWillShowNotification @"ADALaunchAdDetailPageWillShowNotification"
#define ADALaunchAdDetailPageShowFinishNotification @"ADALaunchAdDetailPageShowFinishNotification"
#define ADALaunchAdGIFImageCycleOnceFinishNotification @"ADALaunchAdGIFImageCycleOnceFinishNotification"
#define ADALaunchAdVideoCycleOnceFinishNotification @"ADALaunchAdVideoCycleOnceFinishNotification"
#define ADALaunchAdVideoPlayFailedNotification @"ADALaunchAdVideoPlayFailedNotification"


#define ADA_SEPARATOR_HEIGHT (1/[UIScreen mainScreen].scale)


#define ADARGBCOLORV(rgbValue) \
[UIColor colorWithRed:((CGFloat)((rgbValue & 0xFF0000) >> 16)) / 255.0f \
green:((CGFloat)((rgbValue & 0xFF00) >> 8)) / 255.0f \
blue:((CGFloat)(rgbValue & 0xFF)) / 255.0f alpha:1.0f]

#define ADARGBCOLORVA(rgbValue, alphaValue) \
[UIColor colorWithRed:((CGFloat)((rgbValue & 0xFF0000) >> 16)) / 255.0f \
green:((CGFloat)((rgbValue & 0xFF00) >> 8)) / 255.0f \
blue:((CGFloat)(rgbValue & 0xFF)) / 255.0f alpha:alphaValue]


#pragma mark - 界面常量

static const CGFloat ADA_AdHorizontalSpace = 8;
static const CGFloat ADA_AdVerticalSpace = 8;


// bundle
#define ADAllianceBundle [NSBundle bundleWithURL:[[NSBundle mainBundle] URLForResource:@"ADAlliance" withExtension:@"bundle"]]

#ifdef DEBUG
#define ADAAdLog(FORMAT, ...) [ADALogManager adLogWithFormat:[NSString stringWithFormat:FORMAT, ##__VA_ARGS__] fileString:[[NSString stringWithUTF8String:__FILE__] lastPathComponent] line:__LINE__];
#else
#define ADAAdLog(...)
#endif





