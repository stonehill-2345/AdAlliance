//
//  ADAInterstitialView.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/13.
//

#import <UIKit/UIKit.h>
#import "ADAInterstitialServerBaseView.h"


NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialServerImageTextStyleView : ADAInterstitialServerBaseView

@property (nonatomic,strong) UILabel *titleTextView; //广告标题
@property (nonatomic,strong) UILabel *describeTextView;//广告描述
@property (nonatomic,strong) UIImageView *adIconImageView; //广告图标

- (void)loadAdViewForImageURL:(NSString *)imageURL
                         desc:(NSString *)desc
                        title:(NSString *)title
                   isDownload:(BOOL)isDownload
                   completion:(InterstitialServerCompletion)completion;

@end


NS_ASSUME_NONNULL_END
