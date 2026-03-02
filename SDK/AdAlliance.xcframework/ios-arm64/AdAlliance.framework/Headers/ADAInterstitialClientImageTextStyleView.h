//
//  ADAInterstitialClientImageTextStyleView.h
//  AdAlliance
//
//  Created by william on 2020/10/15.
//

#import "ADAInterstitialClientBaseView.h"

NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialClientImageTextStyleView : ADAInterstitialClientBaseView

@property (nonatomic,strong) UILabel *titleTextView; //广告标题
@property (nonatomic,strong) UILabel *describeTextView;//广告描述
@property (nonatomic,strong) UIImageView *adIconImageView; //广告图标

- (void)loadAdViewForImageURL:(NSString *) imageURL
                         desc:(NSString *)desc title:(NSString *)title
                   isDownload:(BOOL) isDownload
                    completed:(nullable InterstialCompletionBlock)interBlock;

@end

NS_ASSUME_NONNULL_END
