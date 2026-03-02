//
//  ADADownloaderManager.h
//  ADAExample
//
//  Created by william on 2020/4/24.

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

#pragma mark - ADADownload

typedef void(^ADADownloadProgressBlock)(unsigned long long total, unsigned long long current);

typedef void(^ADADownloadImageCompletedBlock)(UIImage *_Nullable image, NSData * _Nullable data, NSError * _Nullable error);

typedef void(^ADADownloadVideoCompletedBlock)(NSURL * _Nullable location, NSError * _Nullable error);

typedef void(^ADABatchDownLoadAndCacheCompletedBlock) (NSArray * _Nonnull completedArray);

@protocol ADADownloadDelegate <NSObject>

- (void)downloadFinishWithURL:(nonnull NSURL *)url;

@end

@interface ADADownload : NSObject
@property (assign, nonatomic ,nonnull)id<ADADownloadDelegate> delegate;
@end


@interface ADAVideoDownload : ADADownload

@end

#pragma mark - ADADownloader
@interface ADADownloader : NSObject

+(nonnull instancetype )sharedDownloader;


- (void)downloadVideoWithURL:(nonnull NSURL *)url progress:(nullable ADADownloadProgressBlock)progressBlock completed:(nullable ADADownloadVideoCompletedBlock)completedBlock;

- (void)downLoadVideoAndCacheWithURLArray:(nonnull NSArray <NSURL *> * )urlArray;
- (void)downLoadVideoAndCacheWithURLArray:(nonnull NSArray <NSURL *> * )urlArray completed:(nullable ADABatchDownLoadAndCacheCompletedBlock)completedBlock;

@end

