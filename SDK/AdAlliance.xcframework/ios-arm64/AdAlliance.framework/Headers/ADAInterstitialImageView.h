//
//  ADALaunchAdView.h
//  ADALaunchAdExample
//
//  Created by william on 2020/4/24.

#import <UIKit/UIKit.h>
#import <AVFoundation/AVFoundation.h>
#import <AVKit/AVKit.h>
#import "FLAnimatedImageView.h"

@class ADAActionModel;

#pragma mark - image
@interface ADAInterstitialImageView : FLAnimatedImageView

@property (nonatomic, copy) void(^adClick)(ADAActionModel *actionModel);

@end


