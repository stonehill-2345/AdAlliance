//
//  ADAWebViewController.h
//  ADAExample
//
//  Created by william on 2020/4/24.

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@protocol ADAWebViewControllerDelegate;

@interface ADALinearProgressView : UIView

@property (nonatomic, strong, readonly) UIView * _Nullable componentView;

@property (nonatomic, assign, getter=isLoading, readonly) BOOL loading;

- (void)start;

- (void)stop;

@end


@interface ADAWebViewController : UIViewController

@property(nonatomic, copy, nullable) NSString *URLString;

@property(nonatomic, weak, nullable) id <ADAWebViewControllerDelegate> delegate;

@end

@protocol ADAWebViewControllerDelegate <NSObject>

@optional

- (void)closeWebView:(ADAWebViewController *)webViewVC;

@end

NS_ASSUME_NONNULL_END
