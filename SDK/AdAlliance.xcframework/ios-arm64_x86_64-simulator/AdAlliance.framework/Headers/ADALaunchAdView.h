//
//  ADALaunchAdView.h
//  ADALaunchAdExample
//
//  Created by william on 2020/4/24.

#import <UIKit/UIKit.h>
#import <AVFoundation/AVFoundation.h>
#import <MediaPlayer/MediaPlayer.h>
#import <AVKit/AVKit.h>
#import "FLAnimatedImageView.h"

@class ADAActionModel;

#pragma mark - image
@interface ADALaunchAdImageView : FLAnimatedImageView

@property (nonatomic, copy) void(^adClick)(ADAActionModel *actionModel);

@end

#pragma mark - video
@interface ADALaunchAdVideoView : UIView

@property (nonatomic, copy) void(^adClick)(ADAActionModel *actionModel);
@property (nonatomic, copy) void(^playerEnd)(void);
@property (nonatomic, strong) AVPlayerViewController *videoPlayer;
@property (nonatomic, assign) MPMovieScalingMode videoScalingMode;
@property (nonatomic, assign) AVLayerVideoGravity videoGravity;
@property (nonatomic, assign) BOOL videoCycleOnce;
@property (nonatomic, assign) BOOL muted;
@property (nonatomic, strong) NSURL *contentURL;

-(void)stopVideoPlayer;

@end

