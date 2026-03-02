//
//  ADADataCenter.h
//  AdAlliance
//
//  Created by 张国强 on 2020/5/7.
//

#import <Foundation/Foundation.h>
//#import "ADAFlowCommonConfig.h"
#import "ADAConstants.h"

NS_ASSUME_NONNULL_BEGIN

@class ADAConfigModel, ADALaunchModel, ADAAdModel, ADAActionModel, ADAFlowConfigModel, ADAFlowInfoModel, ADAFlowAdModel, ADAInteractModel,ADBidTRRSModel;

typedef void(^ADAdCompletionBlock)(ADALaunchModel * _Nullable infoModel);
typedef void(^ADAFlowCompletionBlock)(ADAFlowInfoModel * _Nullable infoModel);
typedef void(^ADAInteractCompletion)(ADAInteractModel * _Nullable adModel);

@interface ADADataCenter : NSObject

@property (nonatomic, strong, nullable)ADAConfigModel *configModel;

@property (nonatomic, strong, nullable)ADALaunchModel *adInfoModel;

@property (nonatomic, strong, nullable)ADAFlowConfigModel *flowConfModel;

@property (nonatomic, copy) NSString *interactReqId; // 互动式广告reqId

+ (instancetype)defaultCenter;

// 获取flow的reqid
- (NSString *)flowReqid:(NSString *)adsenseid;

// 请求开屏广告配置
- (void)requestSplashAdConfig:(void(^)(BOOL isSuccess))completionBlock;

// 请求服务端广告
- (void)requestServiceAds:(NSInteger)dspid
                    reqid:(NSString*)reqid
                     type:(ADAdPostionType)type
             bidTRRSModel:(nullable ADBidTRRSModel *)bidTRRSModel
               completion:(ADAdCompletionBlock)completion;

//// 请求信息流的广告配置
//- (void)requestFlowAdsConfig;
//
//// 请求信息流广告接口
//- (void)requestFlowAds:(NSString *)subAdsenseid
//       completionBlock:(ADAFlowCompletionBlock)completionBlock;
//
//// 互动式广告请求
//- (void)requestInteractAds:(NSString *)adsenseid
//           completionBlock:(ADAInteractCompletion)completionBlock;

// 上传开屏广告信息
- (void)uploadTRRSLaunchAd:(ADAAdModel *)adModel
                      type:(ADAdPostionType)type
                     acode:(NSInteger)acode
                     reqId:(NSString *)reqId
                     dspid:(NSInteger)dspid
              skipLastTime:(NSInteger)skipLastTime
                   impntid:(NSInteger)impntid;

// 开屏广告数据请求接口上报
- (void)uploadTRRSADsRequestInfo:(NSInteger)acode
                            type:(ADAdPostionType)type
                        duration:(NSInteger)duration
                           dspid:(NSInteger)dspid
                           reqid:(NSString *)reqid;

//// 信息流-接口请求trrs上报
//- (void)uploadTRRSFlowAdsRequest:(ADAFlowUploadType)type
//                        duration:(NSInteger)duration
//                       adsenseId:(NSString *)adsenseId
//                     adchannelid:(NSInteger)adchannelid;
//
//// 信息流-点击曝光上报
//- (void)uploadTRRSFlowExposureAndClick:(ADAFlowUploadType)type
//                             adsenseId:(NSString *)adsenseId
//                               impntid:(NSInteger)impntid
//                           adchannelid:(NSInteger)adchannelid
//                               adModel:(ADAFlowAdModel *)adModel;


/// 互动类广告上传统计信息
/// @param action 上传的的类型
/// @param adModel model信息，需要二次处理后上传
/// @param adsenseid 广告位id
- (void)uploadInteractInfoForAction:(ADAInteractUploadAction)action
                            adModel:(ADAInteractModel *)adModel
                          adsenseid:(NSString *)adsenseid;


- (void)uploadTRRSStartup:(NSInteger)acode;

// 重新上传所有信息
- (void)reuploadTrrsInfo;

//  第三方上传,点击、曝光、deeplink成功失败
- (void)uploadThirdAd:(NSString *)url
          actionModel:(ADAActionModel *)actionModel
                utcTs:(NSTimeInterval)utcTs
                extra:(nullable NSString *)extra
        positionType:(ADAdPostionType)positionType;

@end

NS_ASSUME_NONNULL_END
