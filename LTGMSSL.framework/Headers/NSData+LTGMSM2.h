//
//  NSData+LTGMSM2.h
//  LTGMSSL
//
//  Created by 龙 on 9/19/24.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface NSData (LTGMSM2)

- (NSData *)ltgm_sm2Encrypt:(NSValue *)keyValue error:(NSError **)error;

- (NSData *)ltgm_sm2Decrypt:(NSValue *)keyValue error:(NSError **)error;

- (NSData *)ltgm_sm2Sign:(NSValue *)privateKey error:(NSError **)error;

- (BOOL)ltgm_sm2Verify:(NSData *)signData pubKey:(NSValue *)pubKey error:(NSError **)error;
@end

NS_ASSUME_NONNULL_END
