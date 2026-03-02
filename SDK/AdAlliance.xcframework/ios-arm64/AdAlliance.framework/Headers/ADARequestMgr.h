//
//  ADARequestMgr.h
//  AdAlliance
//
//  Created by william on 2020/4/24.
//

#import "ADANetworkManager.h"
//#import "ADAFlowCommonConfig.h"
#import "ADAConstants.h"

NS_ASSUME_NONNULL_BEGIN

@class ADAConfigModel, ADALaunchModel, ADAFlowConfigModel, ADAFlowInfoModel, ADAInteractModel,ADBidTRRSModel;

typedef void(^ADAConfigSuccessBlock)(ADAConfigModel *configModel);
typedef void(^ADAdsSuccessBlock)(ADALaunchModel *infoModel);
typedef void(^ADAFlowConfSuccessBlock)(ADAFlowConfigModel *configModel);
typedef void(^ADAFlowAdsSuccessBlock)(ADAFlowInfoModel *infoModel, NSString *adsenseid);
typedef void(^ADAInteractSuccessBlock)(ADAInteractModel *adModel);

typedef void(^ADAFailureBlock)(NSError * _Nullable error);

@interface ADARequestMgr : ADARequestManagerBase

/// 配置网络请求
/// @param dataVersion 上次版本号，第一次为空
/// @param successBlock 成功回调
/// @param failBlock 失败回调
- (void)requestLaunchAdConfig:(nullable NSString *)dataVersion
                 successBlock:(nullable ADAConfigSuccessBlock)successBlock
                    failBlock:(nullable ADAFailureBlock)failBlock;


/// 开屏、插屏广告的服务端广告请求
/// @param successBlock 成功回调
/// @param failBlock 失败回调
- (void)requestLaunchAd:(NSString *)reqId
                   type:(ADAdPostionType)type
                  dspid:(NSInteger)dspid
              isBidding:(BOOL)isBidding
           successBlock:(nullable ADAdsSuccessBlock)successBlock
              failBlock:(nullable ADAFailureBlock)failBlock;



/// 信息流广告配置接口
/// @param dataVersion 上次版本号，第一次为空
/// @param successBlock 成功回调
/// @param failBlock 失败回调
- (void)requestFlowAdConfig:(NSString *)dataVersion
               successBlock:(nullable ADAFlowConfSuccessBlock)successBlock
                  failBlock:(nullable ADAFailureBlock)failBlock;


/// 信息流广告请求接口
/// @param adsenseid adsenseid
/// @param reqid reqid
/// @param successBlock 成功回调
/// @param failBlock  失败回调
- (void)requestFlowAd:(NSString *)adsenseid
                reqid:(NSString *)reqid
         successBlock:(nullable ADAFlowAdsSuccessBlock)successBlock
            failBlock:(nullable void(^)(NSError * _Nullable error, NSString *adsenseid))failBlock;


/// 互动式广告请求接口
/// @param reqId reqid
/// @param adsenseid adsenseid
/// @param successBlock 成功回调
/// @param failBlock 失败回调
- (void)requestInteractAd:(NSString *)reqId
                adsenseid:(NSString *)adsenseid
             successBlock:(nullable ADAInteractSuccessBlock)successBlock
                failBlock:(nullable ADAFailureBlock)failBlock;

// 开屏-插屏广告-数据请求接口上报
- (void)uploadADsRequestInfo:(ADAdPostionType)type
                       acode:(NSInteger)acode
                    duration:(NSInteger)duration
                       dspid:(NSInteger)dspid
                       reqid:(NSString *)reqid
                bidTRRSModel:(nullable ADBidTRRSModel *)bidTRRSModel;

// 开屏广告-广告展现点击相关统计
- (void)uploadADsShowAndClickInfo:(NSInteger)acode
                             type:(ADAdPostionType)type
                     skipLastTime:(NSInteger)skipLastTime
                            dspid:(NSInteger)dspid
                            reqid:(NSString *)reqid
                             adid:(NSInteger)adid
                              mid:(NSInteger)mid
                              url:(nullable NSString *)url
                      deeplinkUrl:(nullable NSString *)deeplinkUrl
                         isBaseAd:(NSInteger)isBaseAd
                        isCacheAd:(NSInteger)isCacheAd
                            mType:(NSInteger)mType
                         videoUrl:(nullable NSString *)videoUrl
                      videoLength:(NSInteger)videoLength
                          impntid:(NSInteger)impntid
                     bidTRRSModel:(nullable ADBidTRRSModel *)bidTRRSModel;

// 开屏、插屏业务TRRS统计 新增竞价相关统计事件：
- (void)uploadBiddingAd:(NSInteger)acode
                  dspid:(NSInteger)dspid
                  reqid:(NSString *)reqid
                   type:(NSInteger)type
               duration:(NSInteger)duration
         biddingpremium:(NSInteger)biddingpremium
            biddingrate:(NSInteger)biddingrate
            biddingtype:(NSInteger)biddingtype
           biddingprice:(NSInteger)biddingprice
         biddingtimeout:(NSInteger)biddingtimeout;

//// 信息流-接口请求trrs上报
//- (void)uploadFlowAdsRequestInfo:(ADAFlowUploadType)type
//                        duration:(NSInteger)duration
//                           reqid:(NSString *)reqid
//                       adsenseid:(NSString *)subAdsenseid
//                     adchannelid:(NSInteger)adchannelid;
//
//// 信息流-曝光和点击上报
//- (void)uploadFlowExposureAndClickInfo:(ADAFlowUploadType)type
//                                 reqid:(NSString *)reqid
//                             adsenseid:(NSString *)subAdsenseid
//                               impntid:(NSInteger)impntid
//                           adchannelid:(NSInteger)adchannelid
//                                 title:(NSString *)title
//                                  desc:(NSString *)desc
//                                   url:(NSString *)url
//                              deeplink:(NSString *)deeplink
//                             largeimgs:(NSArray *)largeimgs
//                              miniimgs:(NSArray *)miniimgs;

/**
 互动广告的统计上传
 @param action 互动广告山上传的Action类型
 @param aeid 收到来自服务端的aeid
 @param cid 切量渠道ID，没有则为空，活动入口返回的cid
 @param mid 入口素材ID，没有则为空，活动入口返回的mid
 @param adsenseid 广告位id
 */
- (void)uploadInteractInfoForAction:(NSString *)action
                               aeid:(NSInteger)aeid
                                cid:(NSString *)cid
                                mid:(NSString *)mid
                          adsenseid:(NSString *)adsenseid;

- (void)uploadLaunchTimes:(NSInteger)acode;

- (void)reuploadTrrsInfo;

+ (NSString *)getReqId;

// 第三方广告统计
- (void)uploadThirdAds:(NSString *)uploadUrl;

- (NSString *)adsenseIdWithSubsenseId:(NSString *)subsenseId;

@end

NS_ASSUME_NONNULL_END
