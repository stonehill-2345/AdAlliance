//
//  ADAInterstitialManager.h
//  AdAlliance
//
//  Created by william on 2020/10/13.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import "ADAInterstitialDelegate.h"
#import "ADAInterstitialConfig.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialManager : NSObject

@property (nonatomic, weak) id <ADAInterstitialDelegate> delegate; 

@property (nonatomic, strong) ADAInterstitialConfig *config;   //开屏的配置文件

@property (nonatomic, assign) BOOL isShowAd; //是否已经展示广告，为了防止非竞价模式下多线程重复执行，导致多个广告同时填出。默认值是0；

+ (instancetype)shareInstance;

- (void)configAndDelegate:(id)delegate;

//开始加载插屏相关资源
- (void)startInterstitialSDK;

@end

NS_ASSUME_NONNULL_END
