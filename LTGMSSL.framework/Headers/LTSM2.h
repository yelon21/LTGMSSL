//
//  LTSM2.h
//  LTGMSSL
//
//  Created by 龙 on 9/16/24.
//

#import <Foundation/Foundation.h>
NS_ASSUME_NONNULL_BEGIN

@interface LTSM2 : NSObject

+ (NSData *)LTSM2_Encrypt:(NSData *)inData
                 keyValue:(NSValue *)keyValue
                    error:(NSError **)error;

+ (NSData *)LTSM2_Decrypt:(NSData *)inData
                 keyValue:(NSValue *)keyValue
                    error:(NSError **)error;

+ (NSData *)LTSM2_Sign:(NSData *)inData
            privateKey:(NSValue *)privateKey
                 error:(NSError **)error;

+ (BOOL)LTSM2_Verify:(NSData *)sourceData
            signData:(NSData *)signData
              pubKey:(NSValue *)pubKey
               error:(NSError **)error;
@end

//注意：获取的keyValue中的内容是malloc申请的内存，使用完后要通过LTSM2_KeyValueRelease(NSValue *keyValue)释放

// keyX keyY各32字节。设置公钥，无私钥。 使用完后记得使用LTSM2_KeyValueRelease释放keyValue
NSValue *LTSM2_PublicKeyValueFromXYData(NSData *keyX, NSData *keyY);
// 从pem公钥文件获取公钥
NSValue *LTSM2_PublicKeyValueFromPEMFile(NSString *pemFilePath);
// 从der公钥data获取公钥
NSValue *LTSM2_PublicKeyValueFromDerData(NSData *derData);
// 从pem公钥base64字符串获取公钥
NSValue *LTSM2_PublicKeyValueFromPEMContent(NSString *pemContentB64String);

// 32字节 privateData. 设置私钥和公钥。使用完后记得使用LTSM2_KeyValueRelease释放keyValue
NSValue *LTSM2_PrivateKeyValueFromPrivateData(NSData *privateData);
// 从SM2私钥pem文件中读取私钥value，pass不可为空
NSValue *LTSM2_PrivateKeyValueFromPEMFile(NSString *pemFilePath, NSString *pass);
// 从SM2私钥pem文件base64字符串中读取私钥value，pass不可为空
NSValue *LTSM2_PrivateKeyValueFromPEMContent(NSString *pemContentB64String, NSString *pass);
// 从SM2私钥der文件data读取私钥value，pass不可为空
NSValue *LTSM2_PrivateKeyValueFromDerData(NSData *derData, NSString *pass);

// 释放 keyValue
void LTSM2_KeyValueRelease(NSValue *keyValue);
NS_ASSUME_NONNULL_END
