//
//  LTSM4.h
//  LTGMSSL
//
//  Created by 龙 on 9/16/24.
//

#import <Foundation/Foundation.h>

typedef NS_ENUM(NSUInteger, LTSM4EncryptType) {
    LTSM4EncryptType_ENC, // 加密
    LTSM4EncryptType_DEC, // 解密
};

typedef NS_ENUM(NSUInteger, LTSM4PatternType) {
    LTSM4PatternType_ECB,
    LTSM4PatternType_CBC,
    //    LTAESPatternType_CTR,
};

typedef NS_ENUM(NSUInteger, LTSM4PaddingType) {
//    LTSM4PaddingType_ZERO,
    LTSM4PaddingType_PKCS7,
    LTSM4PaddingType_PKCS5 = LTSM4PaddingType_PKCS7,
    LTSM4PaddingType_IOS10126,
    LTSM4PaddingType_ANSIX923
};

NS_ASSUME_NONNULL_BEGIN

@interface LTSM4 : NSObject

+ (NSData *)LT_SM4:(LTSM4EncryptType)encryptType
       patternType:(LTSM4PatternType)patternType
       paddingType:(LTSM4PaddingType)paddingType
            inData:(NSData *)inData
               key:(NSData *)key
            ivData:(NSData *)ivData
             error:(NSError **)error;

+ (NSData *)LT_SM4Encrypt:(NSData *)inData
              patternType:(LTSM4PatternType)patternType
              paddingType:(LTSM4PaddingType)paddingType
                      key:(NSData *)key
                   ivData:(NSData *)ivData
                    error:(NSError **)error;

+ (NSData *)LT_SM4Decrypt:(NSData *)inData
              patternType:(LTSM4PatternType)patternType
              paddingType:(LTSM4PaddingType)paddingType
                      key:(NSData *)key
                   ivData:(NSData *)ivData
                    error:(NSError **)error;

@end

NS_ASSUME_NONNULL_END
