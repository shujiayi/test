#include <stdio.h>
#include <string.h>
#include <stdlib.h>


// 求两个字符串s1、s2的最长连续公共子串长度
int maxCommonSubstr(char *s1, char *s2) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    int max_len = 0; // 记录最长公共子串长度

    // 遍历s1的每个起始位置
    for (int i = 0; i < len1; i++) {
        // 遍历s2的每个起始位置
        for (int j = 0; j < len2; j++) {
            int k = 1;
            // 统计当前起始位置下，连续匹配的长度
            while (s1[i + k] == s2[j + k] && (i + k) < len1 && (j + k) < len2) {
                k++;
            }
            // 更新最长长度
            if (k > max_len) {
                max_len = k;
            }
        }
    }
    return max_len;
}

int main() {
    char str1[256], str2[256];
    // 读取两个字符环对应的字符串
    scanf("%s %s", str1, str2);

    // 1. 将字符环转化为“拼接自身”的字符串（模拟环的连通性）
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    // 申请足够空间（原长度*2 + 1，存结束符）
    char *s1 = (char *)malloc(2 * len1 + 1);
    char *s2 = (char *)malloc(2 * len2 + 1);
    // 拼接：s1 = str1 + str1
    strcpy(s1, str1);//copy
    strcat(s1, str1);
    // 拼接：s2 = str2 + str2
    strcpy(s2, str2);
    strcat(s2, str2);

    // 2. 求两个拼接后的字符串的最长连续公共子串，长度不超过原字符环的长度
    int candidate1 = maxCommonSubstr(s1, str2);
    int candidate2 = maxCommonSubstr(s2, str1);
    int max_len = (candidate1 > candidate2) ? candidate1 : candidate2;
    // 最长长度不能超过原字符串的长度（因为环的子串最长等于自身长度）
    max_len = (max_len > len1) ? len1 : max_len;
    max_len = (max_len > len2) ? len2 : max_len;

    printf("%d\n", max_len);

    // 释放动态申请的内存
    free(s1);
    free(s2);
    return 0;
}