//
//  ADAFileCache.h
//  AdAlliance
//
//  Created by 张国强 on 2020/5/7.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

//广告配置的缓存路径
extern NSString *const ADAConfigCachePath;
extern NSString *const ADAFlowConfigCachePath;

@interface ADAFileCache : NSObject

/// 缓存一个对象
/// @param CodingObject 对象
/// @param filePath 缓存路径
+ (void)cacheObject:(id)CodingObject filePath:(NSString *)filePath;

/// 从缓存中获取该对象
/// @param filePath 缓存路径
+ (id)loadCacheAtPath:(NSString *)filePath;

/// 清除该路径下的缓存
/// @param filePath 缓存路径
+ (void)clearCacheAtPath:(NSString *)filePath;

// trrs上报参数缓存相关
+ (void)cacheUploadTrrs:(NSDictionary *)params;

+ (NSArray *)loadUploadTrrs;

+ (void)clearUploadInfos:(NSArray *)infos;

@end

NS_ASSUME_NONNULL_END
