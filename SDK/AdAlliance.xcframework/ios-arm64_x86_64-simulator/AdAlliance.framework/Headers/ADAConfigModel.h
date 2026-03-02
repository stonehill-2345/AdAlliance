//
//  ADAConfigModel.h
//  AdAlliance
//
//  Created by william on 2020/5/6.
//

#import <Foundation/Foundation.h>
#import "ADAInterstitialCommon.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, ADAErrorCode) {  //定义的code错误码 方便宿主集成观察
    ADAAllEndError = 2000,  //总链路失败  原因：打底广告数据有误或者广告图片url有误
    ADAAllNoEndAd = 2001,    //总链路失败  原因：单个广告都结束 最后没打底广告
};

typedef NS_ENUM(NSInteger, ADAdType) {
    ADAdTypeNone = -1,
    ADAdTypeZhike = 10000,       // 直客
    ADAdTypeBaidu = 10001,       // 百度
    ADAdTypeGDT = 10002,         // 广点通
    ADAdTypeifly = 10004,        // 讯飞广告
    ADAdTypeinmobi = 10008,      // inmobi广告
    ADAdTypeCSJ = 10009,         // 穿山甲广告
    ADAdTypeOPPO = 10010,        // OPPO广告
    ADAdTypeYD = 10011,          // 有道广告
    ADAdTypeGDT2 = 10012,        // 广点通SDK2.0
    ADAdTypeTUI = 10014,         // 推啊广告
    ADAdTypeVIVO = 10015,        // vivo广告
    ADAdTypeKUAI = 10016,        // 快手SDK
    ADAdTypeMango = 10017,       // 芒果广告
    ADAdTypeWang = 10020,        // 旺脉广告
    ADAdTypeADparticle = 10021,  // ADparticle广告
    ADAdTypeYUMI = 10022,        // 玉米广告
    ADAdTypeWanwei = 10023,      // 万唯广告
    ADAdTypeSigmobSDK = 10024,   // SigmobSDK
    ADAdTypeXinyi = 10025,       // 新义广告
    ADAdTypeRuishi = 10026,      // 瑞狮广告
    ADAdTypeJUL = 10027,         // 聚量广告
    ADAdTypeOneMob = 10028,      // OneMob广告
    ADAdTypeXind = 10029,        // 新多广告
    ADAdTypeADX = 10031,         // 云图ADX广告
};

typedef NS_ENUM(NSInteger, ADAOpenURLType) {  //1打开落地页 2 deeplink 5 appstore 0 其他
    ADAOpenURLTypeOther = 0,
    ADAOpenURLTypeWeb = 1,
    ADAOpenURLTypeDeeplink = 2,
    ADAOpenURLTypeAppstore = 5,
};

typedef NS_ENUM(NSInteger, ADABiddingType) {  //竞价类型，1=前置竞价，2=后置竞价
    ADABiddingTypeFront = 1,
    ADABiddingTypeBack = 2,
};

@class ADAAdModel;

@interface ADATimeoutConf : NSObject<NSCoding>

@property (nonatomic, assign) NSInteger origin;         //原始，总时长，插屏广告
@property (nonatomic, assign) NSInteger server;         //服务端
@property (nonatomic, assign) NSInteger baidu;          //百度
@property (nonatomic, assign) NSInteger csj;            //穿山甲
@property (nonatomic, assign) NSInteger gdt;            //广点通

- (nullable instancetype)initWithDict:(nullable NSDictionary *)dict;
//获取广告类型的超时时间
- (NSInteger)launchTimeOutBy:(ADAdType)adType;
// 插屏广告超时时长
- (NSInteger)interstitialTimeOut:(ADAdType)adType;
@end

@interface ADAdTypePriority : NSObject

@property (nonatomic, assign) NSInteger advertiser;
@property (nonatomic, assign) NSInteger prioritySequence;
@property (nonatomic, assign) ADAdType AdType;

@end


//动态溢价的广告源
@interface ADABiddingpremium : NSObject<NSCoding>

@property (nonatomic, copy, nullable) NSString *biddingpricerange; //动态溢价价格区间，单位分（1元=100分）
@property (nonatomic, copy, nullable) NSString *biddingpremium; //动态溢价比例
@end

//参与竞价率设置
@interface ADABiddingrate : NSObject<NSCoding>

@property (nonatomic, copy, nullable) NSString *biddingpricerange; //参与竞价的价格区间，单位分（
@property (nonatomic, copy, nullable) NSString *biddingrate; //参与竞价概率
@end


//竞价广告源配置
@interface ADABiddingchannel : NSObject<NSCoding>

@property (nonatomic, copy, nullable) NSString *channelid; //竞价广告源id
@property (nonatomic, assign) NSInteger price; //竞价广告源固定价格，可传多个，单位分（1元=100分），若第三方广告未返回实时价格则取该价格进行比价
@property (nonatomic, copy, nullable) NSArray<ADABiddingpremium*> *premiumlist; //竞价广告动态溢价
@property (nonatomic, copy, nullable) NSArray<ADABiddingrate*> *gratelist; //竞价广告参与竞价率


@property (nonatomic, assign) NSInteger biddingpremium; //溢价比例  根据上面 premiumlist算的
@property (nonatomic, assign) NSInteger biddingrate; //竞价概率 根据上面 gratelist算的

@property (nonatomic, assign) NSInteger dynamicPrice; //动态溢价的价格  从premiumlist字段判断  算的
@property (nonatomic, assign) NSInteger realTimePrice; //实时价格  从服务端获取

@property (nonatomic, assign) NSString *reqId; //上报用到的reqId
@property (nonatomic, assign) NSString *keyId; //唯一的标识符id 用来区分 不涉及上报

- (NSInteger)calculate_biddinPremiumPrice;
- (NSInteger)calculate_biddinGrate;
@end

//竞价广告相关字段mode父类
@interface ADABidding : NSObject<NSCoding>

@property (nonatomic, assign) ADABiddingType biddingtype; //int 竞价类型，1=前置竞价，2=后置竞价
@property (nonatomic, copy, nullable) NSArray<ADABiddingchannel*> *biddingchannellist; //竞价广告源配置，包含一组对象
@property (nonatomic, assign) NSInteger biddingtimeout; //竞价超时时长
@end

///插屏竞价广告相关字段，详见interstitialBidding对象(SYH-10289)
@interface ADAdInterstitialBidding : ADABidding

@end


/// 开屏竞价广告相关字段，详见splashBidding对象(SYH-10289)
@interface ADASplashBidding : ADABidding

@end




@interface ADAConfigModel : NSObject<NSCoding>

@property (nonatomic, copy, nullable) NSString *dataVersion;    //数据版本号，保存在本地的版本
@property (nonatomic, assign) NSInteger duringTime;             //广告展示时长(秒)
@property (nonatomic, copy, nullable) NSString *showTime;               //展示时机，1=冷启动 2=热启动（QS131288新增） 3=亮屏启动（QS139878新增）；多个以逗号分隔
@property (nonatomic, assign) NSInteger timesPerDay;            //控制开屏每日总展示次数
@property (nonatomic, assign) NSInteger coldTimesPerDay;        //冷启动场景下开屏每日展示次数（QS131288新增）
@property (nonatomic, assign) NSInteger hotTimesPerDay;         //热启动场景下开屏每日展示次数（QS131288新增）
@property (nonatomic, assign) NSInteger cooldown;               //冷启动广告展示间隔(秒)
@property (nonatomic, assign) NSInteger hotCooldown;            //热启动广告展示间隔(秒)（QS131288新增）
@property (nonatomic, assign) NSInteger unlockTimesPerDay;      //亮屏启动场景下开屏广告展示次数（QS139878新增）
@property (nonatomic, assign) NSInteger unlockCooldown;         //亮屏启动场景下开屏广告展示间隔(秒)（QS139878新增）
@property (nonatomic, assign) NSInteger unlockThreshold;        //亮屏启动场景下开屏广告展示门槛(秒)（QS139878新增）
@property (nonatomic, assign) NSInteger unlockRatio;            //亮屏启动场景下开屏广告展示几率（QS139878新增）
@property (nonatomic, assign) NSInteger unlockTerms;            //亮屏启动开屏广告展示条件，1=默认，2=亮屏进入宿主应用时展示，3=亮屏进入其它应用时展示（QS139878新增）
@property (nonatomic, assign) NSInteger unlockIsPullApp;        //亮屏启动开屏广告时是否拉起宿主界面，1=是，2=否（QS139878新增）
@property (nonatomic, assign) NSInteger misChance;              //误触率(%) 点击"跳过"按钮时触发广告点击的概率
@property (nonatomic, strong, nullable) ADATimeoutConf *timeoutConf;        //各种广告请求超时时长(毫秒), 详见timeoutConf
@property (nonatomic, copy, nullable) NSArray *priority;                    //开屏广告源优先级，形如[10001,10002,10003]
@property (nonatomic, copy, nullable) NSArray *prioritySequence;            //开屏广告源优先级顺序，形如[1,2,3]（QS144787新增）
@property (nonatomic, copy, nullable) NSArray *unlockPriority;              //亮屏启动下的开屏广告源优先级 形如[10001,10002,10003]（QS139878新增）
@property (nonatomic, copy, nullable) NSArray *unlockPrioritySequence;      //亮屏启动下的开屏广告源优先级顺序，形如[1,2,3]（QS144787新增）
@property (nonatomic, copy, nullable) NSArray<ADAAdModel *> *baseAd;        //打底广告，详见ad object For 开屏
@property (nonatomic, strong, nullable) NSArray *bdslotids;                   //开屏百度广告位id数组（QS-146663新增）
@property (nonatomic, strong, nullable) NSArray *csjslotids;                  //开屏广点通广告位id数组（QS-146663新增）
@property (nonatomic, strong, nullable) NSArray *gdtslotids;                  //开屏穿山甲广告位id数组（QS-146663新增）
//以下处理开屏的竞价
@property (nonatomic, strong, nullable) ADASplashBidding *splashBidding; //开屏竞价广告相关字段，详见splashBidding对象(SYH-10289)

/// 以下处理插屏
@property (nonatomic, strong, nullable) ADAdInterstitialBidding *interstitialBidding;    //插屏竞价广告相关字段，详见interstitialBidding对象(SYH-10289)
@property (nonatomic, strong, nullable) ADATimeoutConf *interstitialTimeoutConf;           //插屏广告源请求超时时长(毫秒)，含原始、服务端、穿山甲、广点通请求时长
@property (nonatomic, strong, nullable) NSArray *interstitialPriority;                    //插屏广告源优先级，形如[10001,10002,10003]
@property (nonatomic, strong, nullable) NSArray *interstitialPrioritySequence;           //插屏广告源优先级顺序，形如[1,2,3]
@property (nonatomic, strong, nullable) NSArray *interstitialGdtslotids;                //插屏广点通广告位id
@property (nonatomic, strong, nullable) NSArray *interstitialCsjslotids;                  //插屏穿山甲广告位id
@property (nonatomic, strong, nullable) NSArray *interstitialCsj2slotids;                  //插屏穿山甲模板渲染广告位id 本次1.2不对接
@property (nonatomic, strong, nullable) NSArray<ADAAdModel *> *interstitialBaseAd;         //插屏打底广告
@property (nonatomic, strong, nullable) NSArray *interstitialUistyles;                 //插屏客户端广告样式id，1-常规，2-奖品礼盒，3=常规（APP图标）
@property (nonatomic, assign) BOOL isBaseAdCovered;  // 是否允许穿山甲、广点通等覆盖打底广告，1=可覆盖，0=不可覆盖
@property (nonatomic, assign) NSInteger advertiserIndex;         //开屏广告当前请求广告的index  在一个链路结束后 需要置为0 ！！
@property (nonatomic, assign) NSInteger interstitialAdIndex;         //插屏广告当前请求广告的index  在一个链路结束后 需要置为0 ！！串行

- (nullable instancetype)initWithDict:(nullable NSDictionary *)dict;

- (void)save;

+ (nullable ADAConfigModel *)adConfig;

+ (void)clearData;

- (ADAdType)getEffectiveAdType;

- (ADAdType)getInterstitialEffectiveAdType;

- (ADAInterstitialViewStyle)interstitialViewStyle;

+ (BOOL)isService:(ADAdType)type;

//插屏广告是否是服务端广告
+ (BOOL)isInterstitialService:(ADAdType)type;

@end



NS_ASSUME_NONNULL_END
