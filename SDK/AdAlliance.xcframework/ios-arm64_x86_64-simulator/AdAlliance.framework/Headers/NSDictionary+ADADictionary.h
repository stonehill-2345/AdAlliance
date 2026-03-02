//
//  NSDictionary+(ADADictionary).h
//  CarPoolForIOS
//
//  Created by tianqiwang on 15/1/24.
//  Copyright (c) 2015年 tianqiwang. All rights reserved.
//

#import <Foundation/Foundation.h>

@interface NSDictionary (ADADictionary)

- (NSString *)ADAsafeStringForKey:(NSString *)key;
- (NSString *)ADAtoJsonString;
- (NSString *)ADAstrNotNullObjectForKey:(NSString *)key;
- (NSNumber *)ADAnumNotNullObjectForKey:(NSString *)key;
- (NSArray *)ADAsafeArrayForKey:(NSString *)key;
@end
