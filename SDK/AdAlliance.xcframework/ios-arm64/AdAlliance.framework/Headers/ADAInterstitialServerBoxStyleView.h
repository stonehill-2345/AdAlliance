//
//  ADAInterstitialView.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/13.
//

#import <UIKit/UIKit.h>
#import "ADAInterstitialServerBaseView.h"


NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialServerBoxStyleView : ADAInterstitialServerBaseView

- (void)loadAdViewForImageURL:(NSString *)imageURL
                        title:(NSString *)title
                   isDownload:(BOOL)isDownload
                   completion:(InterstitialServerCompletion)completion;


@end



NS_ASSUME_NONNULL_END
