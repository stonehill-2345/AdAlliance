//
//  ADAInterstitialView.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/13.
//

#import <UIKit/UIKit.h>
#import <Foundation/Foundation.h>
#import "ADAInterstitialImageView.h"
#import "ADAActionModel.h"
#import "ADAInterstitialBaseViewDelegate.h"
#import "ADAConstants.h"
#import "ADAInterstitialCommon.h"
#import "ADAInterstitialCloseButton.h"
#import "ADAConfigModel.h"
#import "ADAInterstitialContainerView.h"

NS_ASSUME_NONNULL_BEGIN

typedef void(^InterstialCompletionBlock)(BOOL isSuccess);

@interface ADAInterstitialBaseView : UIView

@property (nonatomic, weak) id <ADAInterstitialBaseViewDelegate> delegate;

@property (nonatomic, strong, readonly) ADAInterstitialCloseButton *closeButton; //关闭按钮

@property (nonatomic,strong) UIView *bgView; //半透明背景view

@property (nonatomic,strong) ADAInterstitialImageView *adImageView; //放置广告的view 支持jpg/gif/png

@property (nonatomic,strong) ADAInterstitialImageView *adLogoImageView; //广告商标示

@property (nonatomic,strong) ADAInterstitialContainerView *containerView; //广告框背景容器view


- (void)loadAdViewForImageURL:(NSString *) imageURL;

- (void)clickCloseButton:(UIButton *)button;

- (NSInteger)clickPosition:(CGPoint)point;

//客户端广告imageUrl传nil。
- (void)setAdLogoImageViewForType:(ADAdType )adType imageURL:imageURL;

//开始执行插屏动画
- (void)startShowAnimation;

@end


NS_ASSUME_NONNULL_END
