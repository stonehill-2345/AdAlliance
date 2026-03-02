//
//  ADAInterstitialView.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/13.
//

#import <UIKit/UIKit.h>
#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface ADAInterstitialEdgeInsetLabel : UILabel

@property (nonatomic, assign) IBInspectable CGFloat topEdge;
@property (nonatomic, assign) IBInspectable CGFloat leftEdge;
@property (nonatomic, assign) IBInspectable CGFloat bottomEdge;
@property (nonatomic, assign) IBInspectable CGFloat rightEdge;
 
@property (nonatomic, assign) UIEdgeInsets contentEdgeInsets;

@end


NS_ASSUME_NONNULL_END
