//
//  ADAllianceHelper.h
//  AdAlliance
//
//  Created by william on 2020/4/23.
//

#import <Foundation/Foundation.h>
#import "ADAConfigModel.h"
#import "ADAConstants.h"

NS_ASSUME_NONNULL_BEGIN
@class ADAActionModel;
@protocol ADAllianceHelperDelegate <NSObject>

@optional

- (void)dismissLandingPage;

@end

@interface ADAllianceHelper : NSObject

@property (nonatomic, weak) id <ADAllianceHelperDelegate> delegate;

+ (instancetype)helper;

+ (BOOL)isAppStoreUrl:(NSString *)url;

/**
 是否是第三方的链接

 @param url 要判断的链接
 @return 处理结果
 */

+ (BOOL)isUniversalDeepLink:(NSURL *)url ;
+ (BOOL)isDeepLink:(NSURL *)url;

/**
 打开appstore 下载应用

 @param vc 在那个控制器里展示
 @param url 应用链接
 @return 返回是否可以打开链接
 */
+ (BOOL)openAppStoreInVC:(UIViewController *)vc url:(NSString *)url completion:(void(^)(BOOL isSuccess))completion;


/// 查找顶部视图
+ (UIViewController *)findTopViewController;

// 获取webView的UserAgent
+ (NSString *)getUserAgent;
//从bundle里面拿出image
+ (UIImage *)bundleImageNamed:(NSString *)imageName;
//从bundle里面拿出image并转系统色处理 方便后面自定义颜色
+ (UIImage *)bundleRenderingModeImageNamed:(NSString *)imageName;

//从数组里面 随机取1个
+ (NSString *)arc4random:(NSArray *)array;

+ (BOOL)isEmptyStr:(NSString *)string;

+ (void)showWithPostionType:(ADAdPostionType)type
                   urlString:(NSString *)URLString
                 deeplink:(NSString *)deeplink
           withCompletion:(void(^)(ADAOpenURLType openType,BOOL isSuccess))completion;

/// 根据urlstring字段和deeplink字段判断连接的类型
/// @param urlString URL
/// @param deeplink deeplink
+ (ADAOpenURLType)linkTypeForUrl:(NSString *)urlString
                        deeplink:(NSString *)deeplink;

/// 打开广告appStore
/// @param rootVC 在哪个controller上打开
/// @param urlString 要打开的url
+ (void)openAppStoreForController:(UIViewController *) rootVC
                              url:(NSString *)urlString
                   withCompletion:(void(^)(BOOL isSuccess))completion;

/// 打开广告webview
/// @param rootVC 在哪个controller上打开
/// @param url 要打开的url
+ (void)openWebViewForController:(UIViewController *) rootVC
                             url:(NSString *)url
                  withCompletion:(void(^)(BOOL isSuccess))completion;

// 跳转落地页，deeplink和url同一个
+ (void)openLandingPage:(NSString *)URLString
         viewController:(UIViewController *)viewController
         withCompletion:(void(^)(ADAOpenURLType openType,BOOL isSuccess))completion;

//根据误触率 转换成 布尔值
+ (BOOL)falseTouchRate:(NSInteger)misChance;

+ (NSString *)replaceThirdUrl:(NSString *)url actionModel:(ADAActionModel *)actionModel;

@end

NS_ASSUME_NONNULL_END
