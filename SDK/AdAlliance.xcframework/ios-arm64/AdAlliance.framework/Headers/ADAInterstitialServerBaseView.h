//
//  ADAInterstitialServerBaseView.h
//  AdAlliance
//
//  Created by william on 2020/10/15.
//

#import "ADAInterstitialBaseView.h"

NS_ASSUME_NONNULL_BEGIN

typedef void(^InterstitialServerCompletion)(BOOL isSuccess);

@interface ADAInterstitialServerBaseView : ADAInterstitialBaseView

//@property (nonatomic, assign)CGPoint downPoint;
//
//@property (nonatomic, assign)NSTimeInterval downTime;
//
//- (NSInteger)clickPosition:(CGPoint)point;

@end

NS_ASSUME_NONNULL_END
