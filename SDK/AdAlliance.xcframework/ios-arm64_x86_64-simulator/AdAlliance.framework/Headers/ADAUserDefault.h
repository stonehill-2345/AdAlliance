//
//  ADAUserDefault.h
//  AdAlliance
//
//  Created by 张国强 on 2020/5/8.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface ADAUserDefault : NSObject

// 展示总次数
+ (NSInteger)launchAdShowTotalTimes;

+ (void)saveLaunchAdShowTotalTimes:(NSInteger)totalTimes;

// 冷启动展示次数
+ (NSInteger)coldLaunchAdShowTimes;

+ (void)saveColdLaunchAdShowTimes:(NSInteger)totalTimes;

// 热启动展示次数
+ (NSInteger)warmLaunchAdShowTimes;

+ (void)saveWarmLaunchAdShowTimes:(NSInteger)totalTimes;

// 上次冷启动开屏广告展示的时间戳
+ (NSTimeInterval)launchAdLastShowTimeStamp;

+ (void)saveLaunchAdLastShowTimeStamp:(NSTimeInterval)timeInterval;

@end

NS_ASSUME_NONNULL_END
