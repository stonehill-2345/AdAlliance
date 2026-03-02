//
//  ADABootAdManager.h
//  AdAlliance
//  开屏广告的管理类
//  Created by william on 2020/4/26.
//

#import <Foundation/Foundation.h>
#import "ADAlliance.h"
#import "ADASplashAlliance.h"
#import "ADABiddingCommon.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADABootAdManager : NSObject

@property (nonatomic, weak) id <ADASplashAlianceDelegate> launchAdDelegate;

@property (nonatomic, assign)BOOL isAllTimeOut;  //开屏广告的总超时标识
@property (nonatomic, assign) CGRect customSkipButtonFrame; // 自定义跳过按钮的位置存下来  广点通按钮会

@property (nonatomic, assign) BOOL isShowAd; //是否已经展示广告，为了防止非竞价模式下多线程重复执行，导致多个广告同时填出。默认值是0；
/**
 商业化sdk的 开屏广告管理类
 */
+ (instancetype)shareInstance;

// 自定义按钮的强制关闭广告
- (void)customButtonSkipAction;

+(void)configAndDelegate:(id)delegate;
+(void)startSplashSDK;
@end

NS_ASSUME_NONNULL_END
