//
//  ADTRRSCenter.h
//  AdAlliance
//
//  Created by william on 2020/12/21.
//

#import <Foundation/Foundation.h>
#import "ADAConstants.h"
#import "ADAConfigModel.h"
#import "ADABiddingConstants.h"

@interface ADTRRSBaseModel : NSObject

@property (nonatomic, strong, nullable) NSString *reqId;
@property (nonatomic, assign) ADAdPostionType type;
@property (nonatomic, assign) ADABiddingAcode acode;
@property (nonatomic, assign) NSInteger skipLastTime;
@property (nonatomic, assign) NSInteger dspid;
@property (nonatomic, assign) NSInteger adid;
@property (nonatomic, assign) NSInteger mid;
@property (nonatomic, strong, nullable) NSString* url;
@property (nonatomic, strong, nullable) NSString* deeplinkUrl;
@property (nonatomic, assign) NSInteger isBaseAd;
@property (nonatomic, assign) NSInteger isCacheAd;
@property (nonatomic, assign) NSInteger mType;
@property (nonatomic, strong, nullable) NSString* videoUrl;
@property (nonatomic, assign) NSInteger videoLength;
@property (nonatomic, assign) NSInteger impntid;
@property (nonatomic, assign) NSInteger duration;

//竞价相关
@property (nonatomic, assign) NSInteger biddingpremium;
@property (nonatomic, assign) NSInteger biddingrate;
@property (nonatomic, assign) ADABiddingType biddingtype;
@property (nonatomic, assign) NSInteger biddingprice;
@property (nonatomic, assign) NSInteger biddingtimeout;

@end
NS_ASSUME_NONNULL_BEGIN
@class ADBidTRRSModel;
@interface ADTRRSCenter : NSObject

+ (instancetype)defaultCenter;


// 上传插屏广告信息
- (void)uploadTRRSAd:(ADTRRSBaseModel *)trrsModel;

- (void)uploadTRRSADsRequestInfo:(ADTRRSBaseModel *)trrsModel bidTRRSModel:(nullable ADBidTRRSModel *)bidTRRSModel;
//竞价结果上报
- (void)uploadTRRSBidResult:(ADTRRSBaseModel *)trrsModel;
@end

NS_ASSUME_NONNULL_END
