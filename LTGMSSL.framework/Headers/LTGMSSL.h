//
//  LTGMSSL.h
//  LTGMSSL
//
//  Created by 龙 on 9/16/24.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface LTGMSSL : NSObject

@end


// 从source中移除set中的字符并返回新的字符串
NSString *LTGMSSL_FilteredStringByValidCharacterSet(NSString *source, NSCharacterSet *set);
// hex 2 data
NSData *LTGMSSL_DataFromHexString(NSString *hexString);
// data 2 hex
NSString *LTGMSSL_HexStringFromData(NSData *data);
// data xor data
NSData *LTGMSSL_DataXORData(NSData *data1, NSData *data2);

NS_ASSUME_NONNULL_END

