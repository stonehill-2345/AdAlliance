//
//  ADACustomSplash.h
//  AdAlliance
//
//  Created by william on 2020/5/9.
//

#import <Foundation/Foundation.h>
#import "ADABidSplashDelegate.h"
#import "ADBidTRRSModel.h"

NS_ASSUME_NONNULL_BEGIN

@class ADAAdModel;

@interface ADABidCustomSplash : NSObject

@property (nonatomic, weak) id <ADABidSplashDelegate> delegate;


/// Description
/// @param type  广告商类型
/// @param keyId 本次请求的唯一id，用来取值使用
/// @param bidTRRSModel 数据上报的model
/// @param reqId 所有请求的唯一id
- (void)requestAd:(ADAdType)type
            keyId:(NSString *)keyId
     bidTRRSModel:(ADBidTRRSModel *)bidTRRSModel
            reqId:(NSString *)reqId;

- (void)loadCustomADAAdModelModel:(ADAAdModel *)adModel;


/// 竞价模式返回成功并且竞价成功后调用的展示方法
- (void)setupAdForConfiguration;

- (void)removeAllImageOrVideo;

- (ADAAdModel *)getAdModel;

- (ADALaunchModel *)getInfoModel;

@end

NS_ASSUME_NONNULL_END
