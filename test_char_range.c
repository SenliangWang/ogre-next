#include <stdio.h>
#include <limits.h>

int main() {
    printf("=== C语言 char 类型范围测试 ===\n\n");
    
    /* 方法1: 使用 limits.h 中的宏 */
    printf("【方法1】使用 limits.h 宏:\n");
    printf("CHAR_MIN = %d\n", CHAR_MIN);
    printf("CHAR_MAX = %d\n", CHAR_MAX);
    printf("SCHAR_MIN = %d\n", SCHAR_MIN);
    printf("SCHAR_MAX = %d\n", SCHAR_MAX);
    printf("UCHAR_MAX = %u\n", UCHAR_MAX);
    printf("\n");
    
    /* 方法2: 判断 char 是否有符号 */
    printf("【方法2】判断 char 是否有符号:\n");
    if (CHAR_MIN < 0) {
        printf("char 是有符号的 (signed)\n");
        printf("范围: %d 到 %d\n", CHAR_MIN, CHAR_MAX);
    } else {
        printf("char 是无符号的 (unsigned)\n");
        printf("范围: %d 到 %d\n", CHAR_MIN, CHAR_MAX);
    }
    printf("\n");
    
    /* 方法3: 直接测试 */
    printf("【方法3】直接测试:\n");
    char c = -1;
    if (c < 0) {
        printf("char c = -1; 结果: c < 0 (有符号)\n");
    } else {
        printf("char c = -1; 结果: c >= 0 (无符号，发生了溢出)\n");
    }
    printf("c 的值显示为: %d\n", c);
    printf("\n");
    
    /* 方法4: 显示三种类型的范围 */
    printf("【方法4】三种 char 类型对比:\n");
    printf("char:          %d 到 %d\n", CHAR_MIN, CHAR_MAX);
    printf("signed char:   %d 到 %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("unsigned char: 0 到 %u\n", UCHAR_MAX);
    printf("\n");
    
    /* 方法5: 显示类型大小 */
    printf("【方法5】类型大小:\n");
    printf("sizeof(char) = %zu 字节\n", sizeof(char));
    printf("sizeof(signed char) = %zu 字节\n", sizeof(signed char));
    printf("sizeof(unsigned char) = %zu 字节\n", sizeof(unsigned char));
    printf("CHAR_BIT = %d 位\n", CHAR_BIT);
    
    return 0;
}
