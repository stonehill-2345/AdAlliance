//
//  ADABaseInterstitial.h
//  AdAlliance
//
//  Created by william on 2020/10/14.
//

#import <Foundation/Foundation.h>
#import "ADABaseInterDelegate.h"
#import "ADAInterstitialCommon.h"
#import "ADAConfigModel.h"
#import "ADABidBaseInterDelegate.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADABaseInterstitial : NSObject{
    dispatch_source_t _timeOutTimer;
    BOOL _isFailLoadData;
    
    dispatch_source_t _bidTimeOutTimer;
}
@property (nonatomic, weak) id<ADABaseInterDelegate> delegate; //统一回调的代理

@property (nonatomic, weak) id<ADABidBaseInterDelegate> bidDelegate; //统一回调的代理

/** 这里是sdk的话
 只有ADAInterstitialStyleClient_ImageAndText = 3,//客户端图文样式
 ADAInterstitialStyleClient_IconAndText = 4,//客户端图文+icon样式
 ADAInterstitialStyleClient_Box = 5,//客户端礼盒样式
**/
@property (nonatomic, assign) ADAInterstitialViewStyle adStyle; //广告样式
@property (nonatomic, assign) NSString *slotId; //广告id

@property (nonatomic, assign) ADAdType adtype;
@property (nonatomic, strong) NSString *keyId; //
@property (nonatomic, strong) NSString *reqId; //请求id，客户端生成唯一请求id，生成规则为：APP包名+32位随机字符串+时间戳的md5

- (void)startTimeOutTimer;

- (void)destroyTimer;


- (void)requestAd:(ADAInterstitialViewStyle)adStyle slotId:(NSString *)slotId keyId:(NSString *)keyId;

- (void)requestAd:(ADAdType)type keyId:(NSString *)reqId;

@end

NS_ASSUME_NONNULL_END
