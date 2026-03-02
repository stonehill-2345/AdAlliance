//
//  ADANetworkManager.h
//  AdAlliance
//
//  Created by william on 2020/4/24.
//

#import <Foundation/Foundation.h>
#import "ADANetWorkConfig.h"
#import "AFNetworking.h"

NS_ASSUME_NONNULL_BEGIN

#pragma mark --------------------------------NSURLSessionTask辅助类

@interface NSObject (ADARequest)

@property (nonatomic, strong, nullable) NSDictionary *parameters;
@property (nonatomic, copy, nullable) ADARequestSuccessBlock successBlock;
@property (nonatomic, copy, nullable) ADARequestFailureBlock failureBlock;
@property (nonatomic, copy, nullable) ADARequestProgressBlock upProgressBlock;
@property (nonatomic, copy, nullable) ADARequestProgressBlock downProgressBlock;
@property (nonatomic, copy, nullable) void (^constructingBody)(id<AFMultipartFormData> formData);
@property (nonatomic, assign) ADARequestMethod method;

@end

@interface ADANetworkManager : NSObject
/*
 * 当前网络状态
 */
@property (nonatomic,assign) ADANetworkStatus networkStatus;
/*
 * 网络状态字符串
 */
@property (nonatomic,copy) NSString *networkStatusString;
/*
 * 判断当前网络状态下
 * 是否处理有Http/Https代理
 */
+ (BOOL) configureProxies;

@property (nonatomic, readonly) NSArray<NSURLSessionDataTask *> *runningDataTasks;

@property (nonatomic,assign) BOOL networkIsAvailable;

+ (instancetype)shareInstance;

- (void)cancelAllRequest;

- (void)cancelRequest:(ADARequestMethod)method url:(NSString *)url;

- (void)suspendAllRequest;

- (void)suspendRequest:(ADARequestMethod)method url:(NSString *)url;

- (void)resumeAllRequest;

- (void)resumeRequest:(ADARequestMethod)method url:(NSString *)url;

- (void)startMonitoring;

- (void)stopMonitoring;

- (void)setReachabilityStatusChangeBlock:(nullable void(^)(ADANetworkStatus status))changeBlock;


@end

@class AFHTTPSessionManager;

@interface ADARequestManagerBase : NSObject<NSCopying,NSSecureCoding>

/**
 AF 网络请求类
 */
@property (nonatomic, strong, readonly) AFHTTPSessionManager *sessionManager;

/*
 * 当前处于未开始，挂起 或者正在请求的网络请求列表
 */
@property (nonatomic,strong,class,readonly) NSMutableArray<NSURLSessionDataTask *> *runningDataTasks;
/*
 * 请求的基本路径
 */
@property (nonatomic,copy) NSString *baseURL;


@property (nonatomic,strong,readonly) ADANetworkManager *netManager;
/*
 * 是否开启log 只在DEBUG模式下有效 默认是YES
 */
@property (nonatomic,assign) BOOL debugLogEnable;

/*
 * 配置请求的入口 如果要使用请自行导入af库 详细配置请在af库中查看 默认是AFHTTPRequestSerializer
 */
@property (nonatomic,strong) AFHTTPRequestSerializer *requestSerializer;
/*
 *  配置响应的入口 如果要使用请自行导入af库 详细配置请在af库中查看 默认是HTTPResponseSerializer
 */
@property (nonatomic,strong) AFHTTPResponseSerializer *responseSerializer;

/**
 The timeout interval, in seconds, for created requests. The default timeout interval is 10 seconds.
 
 @see AFHTTPRequestSerializer -setTimeoutInterval:
 */
@property (nonatomic,assign) NSTimeInterval timeoutInterval;
/*
 *  是否忽略本地缓存 默认是NO
 */
@property (nonatomic,assign) BOOL ignoredLocalCache;
/*
 *  UA标识 默认为 AFNetworking 设置的UA
 */
@property (nonatomic, copy) NSString  *userAgent;
/*
 *  最大重试次数 默认为3
 */
@property (nonatomic,assign) NSUInteger maxFailRetrycount;

/*
 *  添加一个链式请求 创建请求是startNow 为NO
 @
 */
- (void)addChainDataTask:(NSURLSessionDataTask *)dataTask forChain:(NSString *)chain;
/*
 *  移除一个链式请求 创建请求是startNow 为NO
 @
 */
- (void)removeChainDataTask:(NSURLSessionDataTask *)dataTask forChain:(NSString *)chain;
/*
 *  开始链式请求
 @
 */
- (void)startChainTask:(NSString *)chain;
/**
 * 开始批量请求 所有请求完成后回调 completeBlock
 */
- (void)batchRequest:(NSArray<NSURLSessionDataTask *> *)tasks complete:( nullable void(^)(void))completeBlock;
/*
 * 恢复一个暂停或者 没开始的请求
 @
 */
- (void)resumeDataTask:(NSURLSessionDataTask *)dataTask;


//处理服务器响应回来的结果（本方法是按照json传输格式进行解析的）
+ (nullable id)parseData:(nullable NSData *)data decrypt:(BOOL)decrypt error:( NSError * _Nullable __autoreleasing *)error;
//解析所有字段 不对code值做处理
+ (nullable id)parseResponse:(NSData *)data decrypt:(BOOL)decrypt error:(NSError *__autoreleasing  _Nullable *)error;
- (nullable NSURLSessionDataTask *)POST:(NSString *)url
                             parameters:(nullable id)parameters
                               startNow:(BOOL)startNow
                                success:(nullable ADARequestSuccessBlock)successBlock
                                failure:(nullable ADARequestFailureBlock)failureBlock;

- (nullable NSURLSessionDataTask *)POST:(NSString *)url
                             parameters:(nullable id)parameters
                               startNow:(BOOL)startNow
                               pregress:(nullable ADARequestProgressBlock)progressBlock
                                success:(nullable ADARequestSuccessBlock)successBlock
                                    failure:(nullable ADARequestFailureBlock)failureBlock;

- (nullable NSURLSessionDataTask *)POST:(NSString *)url
                             parameters:(nullable id)parameters
                               startNow:(BOOL)startNow
                       needParamEncrypt:(BOOL)needParamEncrypt
                       constructingBody:(void (^)(id <AFMultipartFormData> formData))consttructingBodyBlock
                               progress:(ADARequestProgressBlock)progressBlock
                                success:(ADARequestSuccessBlock)successBlock
                                failure:(ADARequestFailureBlock)failureBlock;

- (nullable NSURLSessionDataTask *)GET:(NSString *)url
                            parameters:(nullable id)parameters
                              startNow:(BOOL)startNow
                               success:(nullable ADARequestSuccessBlock)successBlock
                               failure:(nullable ADARequestFailureBlock)failureBlock;;

- (nullable NSURLSessionDataTask *)GET:(NSString *)url
                            parameters:(nullable id)parameters
                              startNow:(BOOL)startNow
                              progress:(nullable ADARequestProgressBlock)progressBlock
                               success:(nullable ADARequestSuccessBlock)successBlock
                               failure:(nullable ADARequestFailureBlock)failureBlock;
//下载后回调在主线程
- (nullable NSURLSessionDownloadTask *)download:(NSString *)url
                                       progress:(nullable void (^)(NSProgress *downloadProgress))downloadProgressBlock
                                    destination:(nullable NSURL * (^)(NSURL *targetPath, NSString * _Nullable  suggestFileName))destination
                              completionHandler:(nullable void (^)(NSURL * _Nullable filePath, NSError * _Nullable error))completionHandler;
@end


NS_ASSUME_NONNULL_END
