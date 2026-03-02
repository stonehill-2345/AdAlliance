//
//  ADAInterstitialBaseViewDelegate.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/15.
//

#ifndef ADAInterstitialBaseViewDelegate_h
#define ADAInterstitialBaseViewDelegate_h

@class ADAActionModel;

@protocol ADAInterstitialBaseViewDelegate <NSObject>

@optional

//点击背景
- (void)clickBgView:(UIView *)serverView action:(ADAActionModel *)action;

//点击广告
- (void)clickAdView;

// 点击关闭按钮
- (void)clickCloseButton:(UIButton *)button;

@end
#endif /* ADAInterstitialBaseViewDelegate_h */
