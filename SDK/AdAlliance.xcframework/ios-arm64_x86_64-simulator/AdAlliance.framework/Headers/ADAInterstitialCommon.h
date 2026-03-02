//
//  ADAInterstitialCommon.h
//  Pods
//
//  Created by 张国强 on 2020/10/15.
//

#ifndef ADAInterstitialCommon_h
#define ADAInterstitialCommon_h

typedef NS_ENUM(NSInteger, ADAInterstitialViewStyle) {
    ADAInterstitialStyleClient_None = 0,   
    ADAInterstitialStyleClient_ImageAndText = 1,   // 客户端图文样式
    ADAInterstitialStyleClient_Box = 2,            // 客户端礼盒样式
    ADAInterstitialStyleClient_IconAndText = 3,    // 客户端图文+icon样式
    ADAInterstitialStyleServer_Image = 4,          // 服务端图片样式
    ADAInterstitialStyleServer_ImageAndText = 5,   // 服务端图文样式
    ADAInterstitialStyleServer_Box = 6,            // 服务端礼盒样式
};

#endif /* ADAInterstitialCommon_h */
