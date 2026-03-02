//
//  ADAInterstitialServerBaseView.h
//  AdAlliance
//
//  Created by william on 2020/10/15.
//


NS_ASSUME_NONNULL_BEGIN

@class ADAActionModel, ADAInterstitialContainerView;

@protocol ADAInterstitialContainerViewDelegate <NSObject>

- (void)clickInterstitialContainerView:(ADAInterstitialContainerView *)containerView actionModel:(ADAActionModel *)action;

@end

typedef void(^InterstitialServerCompletion)(BOOL isSuccess);

@interface ADAInterstitialContainerView : UIView

@property (nonatomic, weak) id <ADAInterstitialContainerViewDelegate> delegate;

@property (nonatomic, assign)CGPoint downPoint;

@property (nonatomic, assign)NSTimeInterval downTime;

@end

NS_ASSUME_NONNULL_END
