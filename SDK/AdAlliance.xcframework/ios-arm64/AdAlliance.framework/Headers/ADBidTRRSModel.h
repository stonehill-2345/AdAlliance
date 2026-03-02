//
//  ADBidTRRSModel.h
//  AdAlliance
//
//  Created by william on 2020/12/21.
//

#import <Foundation/Foundation.h>
#import "ADAConfigModel.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADBidTRRSModel : NSObject
@property (nonatomic, assign) ADABiddingType biddingtype;  //竞价类型，竞价模式中需传该字段
@property (nonatomic, assign) NSInteger biddingprice;  //竞价广告源价格，竞价模式中需传该字段
@property (nonatomic, assign) NSInteger biddingtimeout;  //竞价超时时长，竞价模式中需传该字段
@property (nonatomic, assign) NSInteger biddingrate;  //竞价率
@property (nonatomic, assign) NSInteger biddingpremium;  //竞价溢价
@end

NS_ASSUME_NONNULL_END
