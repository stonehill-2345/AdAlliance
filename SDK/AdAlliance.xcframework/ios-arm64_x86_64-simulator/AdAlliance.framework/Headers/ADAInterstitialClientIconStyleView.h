//
//  ADAInterstitialView.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/13.
//

#import <UIKit/UIKit.h>
#import "ADAInterstitialClientBaseView.h"
#import "ADAInterstitialImageView.h"


NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialClientIconStyleView : ADAInterstitialClientBaseView

@property (nonatomic,strong) UILabel *titleTextView; //广告标题
@property (nonatomic,strong) UILabel *describeTextView;//广告描述

@property (nonatomic,strong) ADAInterstitialImageView *appIconImageView; //广告app图标

- (void)loadAdViewForImageURL:(NSString *) imageURL
                      appName:(NSString *)appName
                   appIconUrl:(NSString *)appIconUrl
                       appDes:(NSString *)appDes
                   isDownload:(BOOL) isDownload
                    completed:(nullable InterstialCompletionBlock)interBlock;

@end


NS_ASSUME_NONNULL_END
