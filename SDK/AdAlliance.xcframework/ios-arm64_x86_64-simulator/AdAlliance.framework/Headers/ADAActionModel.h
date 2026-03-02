//
//  ADActionModel.h
//  AdAlliance
//
//  Created by 贾普民 on 2020/10/14.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN


@interface ADAActionModel : NSObject

@property (nonatomic, assign) NSInteger downX;

@property (nonatomic, assign) NSInteger downY;

@property (nonatomic, assign) NSInteger upX;

@property (nonatomic, assign) NSInteger upY;

@property (nonatomic, assign) NSInteger redownX;

@property (nonatomic, assign) NSInteger redownY;

@property (nonatomic, assign) NSInteger reupX;

@property (nonatomic, assign) NSInteger reupY;

@property (nonatomic, assign) NSTimeInterval utcTs;

@property (nonatomic, assign) NSTimeInterval utcEndTs;

@property (nonatomic, assign) NSInteger videoDuration;

@property (nonatomic, assign) BOOL isVideo;

@property (nonatomic, assign) NSInteger clickResult; // 1打开落地页 2 deeplink 5 appstore 0 其他

@property (nonatomic, assign) NSInteger clickPos;    // 点击位置，1 图片，2 点击按钮，3 点击文案，点击打开按钮（应用已安装），0 其他

- (nullable instancetype)initWithDict:(nullable NSDictionary *)dict;

@end

NS_ASSUME_NONNULL_END
