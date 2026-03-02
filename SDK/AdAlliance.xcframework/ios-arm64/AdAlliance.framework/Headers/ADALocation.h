//
//  ADALocation.h
//  AdAlliance
//
//  Created by 张国强 on 2020/4/26.
//

#import <Foundation/Foundation.h>
#import <CoreLocation/CoreLocation.h>

extern NSString *const ADALocationcoordinate;
extern NSString *const ADALocationTimeInterval;

@interface ADALocation : NSObject

@property (nonatomic, strong)CLLocation *currLocation;

+ (instancetype)sharedInstance;

- (void)requestAuthorizationIfNeed;

- (void)requestLocationWithDesiredAccuracy:(CLLocationAccuracy)desiredAccuracy;

//获取经纬度信息 72小时过期 返回字典
+ (NSArray *)getLonAndLatInfo;
+ (CGFloat)getTimeDifference ;
@end

