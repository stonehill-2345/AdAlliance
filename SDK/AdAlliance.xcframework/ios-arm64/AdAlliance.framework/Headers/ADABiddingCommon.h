//
//  ADAInterstitialManager+Common.h
//  AdAlliance
//
//  Created by william on 2020/12/10.
//

#import "ADAConfigModel.h"


@interface ADABiddingCommon : NSObject


//随机返回一个广告源  没概率设置
+ (NSString *)randomWithArray:(NSArray *)array;


/// 前置竞价 按固定价格排序
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchannel数组对象
+ (NSArray *)sortWithFixedPrice:(NSArray *)array;

/// 按固定价格排序
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchannel数组对象
+ (NSArray *)sortWithPrice:(NSArray *)array;


/// 按溢价价格排序
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchannel数组对象
+ (NSArray *)sortWithDynamicPrice:(NSArray *)array;

/// 找到所有固定价格最高的一组数据
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchannel数组对象
+ (NSArray *)heightPriceForArray:(NSArray *)array;

/// 找到所有溢价价格最高的一组数据
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchannel数组对象
+ (NSArray *)heightDynamicPriceForArray:(NSArray *)array;

/// 随机一个数组中的对象返回出来
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchanne对象
+ (NSObject *)randomOneArray:(NSArray *)array;

/// 按动态溢价 和 竞价率设置 排序  后置情况下
/// @param array  ADABiddingchannel数组
/// @return ADABiddingchannel数组对象
+ (NSArray *)sortWithPostpositionPrice:(NSArray *)array;

///// 动态溢价设置  【该逻辑仅对后置竞价有效，前置竞价无需获取该字段】
///// @param biddingChannel 对象
///// @return 溢价后的溢价率
//- (NSInteger)biddinPremiumPrice:(ADABiddingchannel *)biddingChannel;
//
//
///// 参与竞价率设置
///// @param biddingChannel 对象
///// @return 参与的概率
//- (NSInteger)biddinGrate:(ADABiddingchannel *)biddingChannel;

/// 过滤不支持的广告渠道
+ (NSArray *)filterInvalidAd:(NSArray *)array;

@end

