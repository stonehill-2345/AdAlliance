//
//  ADANetWorkConfig.h
//  AdAlliance
//
//  Created by william on 2020/4/24.
//

#ifndef ADANetWorkConfig_h
#define ADANetWorkConfig_h


typedef NS_ENUM(NSInteger, ADAError) {
    NoNetworkError = 1000,      // 无网络可用
    ServerProcessError = 1001,  // 服务器处理出错
    TimeoutError = -1001,       // 请求超时
    UnkownError = 1002,          // 不必处理具体的错误类型时可传入该值
    ParamError = 1003,           //参数传递错误
    //广告
    AdverInvalidRequest = -2,  //无效请求
    AdverNothing = -3,            //未获取到广告
    AdverGdtAdError = 1004   //广点通信息流广告错误
    
};


typedef NS_ENUM(NSInteger,ADANetworkStatus){
    ADANetworkStatusUnkown       = -1,
    ADANetworkStatusNotReachable = 0,
    ADANetworkStatusWWAN         = 1,
    ADANetworkStatusWiFi         = 2,
};

typedef NS_OPTIONS(NSInteger, ADARequestMethod) {
    ADARequestGET        = 1 << 0,
    ADARequestPOST       = 1 << 1,
    ADARequestHEAD       = 1 << 2,
    ADARequestPUT        = 1 << 3,
    ADARequestPATCH      = 1 << 4,
    ADARequestDELETE     = 1 << 5
};

typedef void(^ADARequestSuccessBlock)(NSURLSessionDataTask * _Nullable task,_Nullable id response);
typedef void(^ADARequestFailureBlock)(NSURLSessionDataTask * _Nullable task, NSError * _Nonnull error,BOOL * _Nullable retry);
typedef void(^ADARequestProgressBlock)(NSProgress * _Nonnull progress);






#endif
