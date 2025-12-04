//
//  LTSM3.h
//  LTGMSSL
//
//  Created by 龙 on 9/16/24.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface LTSM3 : NSObject

+ (NSData *)LT_SM3Digest:(NSData *)inData;
+ (NSData *)LT_SM3Hmac:(NSData *)inData key:(NSData *)key;
@end

NS_ASSUME_NONNULL_END
