//
//  ADASplashAliance.h
//  AdAlliance
//
//  Created by william on 2020/5/25.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN


//开屏广告相关配置
@interface ADASplashConfig : NSObject

/** 是否开启自动热启动广告 默认是开启的！！！*/
@property(nonatomic,assign) BOOL warmLaunch;
/** 冷热启动标示  是否热启动 默认NO 是冷启动*/
@property(nonatomic,assign) BOOL isHotStartUp;

/** 商业化广告请求总链路的超时时间 默认3秒*/
@property(nonatomic,assign) NSInteger allTimeOut;

/** 广点通广告sdk的 媒体  id   客户端可不配置 建议配置，防止服务端下发失败 */
@property(nonatomic,strong) NSString *gdtUnitId;
/** 百度广告sdk的 媒体  id  客户端可不配置 建议配置，防止服务端下发失败*/
@property(nonatomic,strong) NSString *baiduUnitId;
/** 穿山甲广告sdk的 媒体  id  客户端可不配置 建议配置，防止服务端下发失败*/
@property(nonatomic,strong) NSString *csjUnitId;

/** UIWindow */
@property(nonatomic,strong) UIWindow *splashWindows;
/** rootViewController */
@property(nonatomic,strong) UIViewController *rootViewContrller;

@property(nonatomic,copy)NSString *project;
/** 设置开屏广告的frame(默认是 [UIScreen mainScreen].bounds) */
@property (nonatomic,assign) CGRect adframe;
/** 自定义跳过按钮(若定义此视图,将会自定替换系统跳过按钮) */
@property(nonatomic,strong,nullable) UIView *customSkipBtnView;
/** 自定义开屏广告下面的带logo的小图 */
@property(nonatomic,strong) UIImage *launchImage;
/*!web打开页面的状态栏颜色*/
@property (nonatomic, strong) UIColor *webNavBgColor;
/*! web打开页面的返回键&关闭键&分享按钮&标题字体颜色*/
@property (nonatomic, strong) UIColor *webNavSubviewColor;
/*! web打开页面的进度条颜色*/
@property (nonatomic, strong) UIColor *webProgressColor;

+(ADASplashConfig *)defaultSplashConfig;

- (void)setAllTimeOut:(NSInteger)allTimeOut;

@end



//开屏广告  sdk的回调方法
@protocol ADASplashAlianceDelegate <NSObject>
@optional


/**
  开屏广告开始 （整个链路的开始）
 @param  isHotStartUp 是否热启动
 */
-(void)ADALaunchAdGeneralStart:(BOOL)isHotStartUp;



/**
广告点击回调

@param openModel 打开页面参数(此参数即你配置广告数据设置的configuration.openModel)
@param clickPoint 点击位置
*/
- (void)ADALaunchAdClickAtOpenModel:(id)openModel clickPoint:(CGPoint)clickPoint adType:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
 跳过按钮点击回调(注意:自定义跳过按钮不会走此回调)
 */
- (void)ADALaunchAdClickSkipButton:(nullable UIView *)customSkipView adType:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
 *  倒计时回调
 *  @param duration 倒计时时间
 */
-(void)ADALaunchAdCustomSkipView:(UIView * _Nullable)customSkipView duration:(NSInteger)duration adType:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  开始请求广告  某个广告sdk或者服务端广告
 */
-(void)ADALaunchAdRequest:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;
/**
  某个广告显示完成 【原始曝光】
 */
-(void)ADALaunchAdShowFinish:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  某个广告加载成功
 */
-(void)ADALaunchAdLoadSuccess:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  某个广告加载失败
 */
-(void)ADALaunchAdLoadFail:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  某个广告曝光 【有效曝光】
 */
-(void)ADALaunchAdExposured:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  某个广告关闭
 */
-(void)ADALaunchAdCloed:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  某个广告打开页关闭
 */
-(void)ADALaunchAddismiss:(NSInteger)adType isHotStartUp:(BOOL)isHotStartUp;

/**
  广告总加载失败  此方法为整个链路均失败的情况下 才回调执行
 @param isHotStartUp  是否热启动
 @param errorCode 失败原因是否超时
 */
-(void)ADALaunchAdLoadFinalFail:(BOOL)isHotStartUp errorReasonCode:(NSInteger)errorCode ;


@end



@interface ADASplashAlliance : NSObject

+(void)registerConfig:(ADASplashConfig *)config delegate:(id)delegate;

+(void)startSplashAd;


+(ADASplashConfig *)getSplashConfig;

+(ADASplashAlliance *)splashAlianceAd;
 //宿主可调用的关闭广告 用在自定义跳过按钮上
+ (void)customButtonSkipAction;

@end

NS_ASSUME_NONNULL_END
