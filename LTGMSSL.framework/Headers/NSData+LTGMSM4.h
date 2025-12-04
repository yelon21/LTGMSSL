//
//  NSData+LTGMSM4.h
//  LTGMSSL
//
//  Created by 龙 on 9/19/24.
//

#import <Foundation/Foundation.h>
#import "LTSM4.h"
NS_ASSUME_NONNULL_BEGIN

@interface NSData (LTGMSM4)

- (NSData *)ltgm_sm4ECBEncrypt:(NSData *)key
                         error:(NSError **)error;

- (NSData *)ltgm_sm4ECBEncrypt:(LTSM4PaddingType)paddingType
                           key:(NSData *)key
                         error:(NSError **)error;

- (NSData *)ltgm_sm4CBCEncrypt:(NSData *)key
                        ivData:(NSData *)ivData
                         error:(NSError **)error;

- (NSData *)ltgm_sm4CBCEncrypt:(LTSM4PaddingType)paddingType
                           key:(NSData *)key
                        ivData:(NSData *)ivData
                         error:(NSError **)error;

- (NSData *)ltgm_sm4Encrypt:(LTSM4PatternType)patternType
                paddingType:(LTSM4PaddingType)paddingType
                        key:(NSData *)key
                     ivData:(NSData *)ivData
                      error:(NSError **)error;

- (NSData *)ltgm_sm4ECBDecrypt:(NSData *)key
                         error:(NSError **)error;

- (NSData *)ltgm_sm4ECBDecrypt:(LTSM4PaddingType)paddingType
                           key:(NSData *)key
                         error:(NSError **)error;

- (NSData *)ltgm_sm4CBCDecrypt:(NSData *)key
                        ivData:(NSData *)ivData
                         error:(NSError **)error;

- (NSData *)ltgm_sm4CBCDecrypt:(LTSM4PaddingType)paddingType
                           key:(NSData *)key
                        ivData:(NSData *)ivData
                         error:(NSError **)error;

- (NSData *)ltgm_sm4Decrypt:(LTSM4PatternType)patternType
                paddingType:(LTSM4PaddingType)paddingType
                        key:(NSData *)key
                     ivData:(NSData *)ivData
                      error:(NSError **)error;

@end

NS_ASSUME_NONNULL_END
