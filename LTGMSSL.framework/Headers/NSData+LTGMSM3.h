//
//  NSData+LTGMSM3.h
//  LTGMSSL
//
//  Created by 龙 on 9/19/24.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface NSData (LTGMSM3)

- (NSData *)ltgm_sm3Digest;

- (NSData *)ltgm_sm3Hmac:(NSData *)key;
@end

NS_ASSUME_NONNULL_END
