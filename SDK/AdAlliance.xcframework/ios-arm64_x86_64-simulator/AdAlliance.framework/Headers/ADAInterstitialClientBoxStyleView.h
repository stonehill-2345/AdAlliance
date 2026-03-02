//
//  ADAInterstitialView.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/13.
//

#import <UIKit/UIKit.h>
#import "ADAInterstitialClientBaseView.h"


NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialClientBoxStyleView : ADAInterstitialClientBaseView

- (void)loadAdViewForImageURL:(NSString *) imageURL
                        title:(NSString *)desc
                   isDownload:(BOOL)isDownload
                    completed:(nullable InterstialCompletionBlock)interBlock;


@end



NS_ASSUME_NONNULL_END
