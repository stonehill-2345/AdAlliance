//
//  ADABidingConfig.h
//  AdAlliance
//
//  Created by 贾普民 on 2021/2/7.
//

#ifndef ADABiddingConstants_h
#define ADABiddingConstants_h

//// 广告类型，是开屏广告、信息流
//typedef NS_ENUM(NSInteger, ADABiddingType) {
//    ADAdBiddingBefore = 1,               // 前置竞价
//    ADAdBiddingLater = 2,                // 后置竞价
//};
//

typedef NS_ENUM(NSInteger, ADABiddingAcode) {
    ADABiddingAcodeSucceed = 2,                 //  竞价成功：竞价广告源请求成功且广告有效，同时竞价胜出后上报事件
    ADABiddingAcodeFailure = 3,                 //  竞价失败：竞价广告源请求成功且广告有效，竞价失败时上报事件
    ADABiddingAcodeAbandon = 0,                 //  放弃竞价：竞价广告源发起请求但未参与竞价时上报事件
    ADABiddingAcodeTimeout = -2,                //  竞价超时：竞价广告源在超时时间内未得到响应结果，则上报事件
    ADABiddingAcodeInvalid = -1,                 //  竞价无效。竞价广告源在超时时间内返回失败或无广告，则上报事件
};

#endif /* ADABiddingConstants_h */
