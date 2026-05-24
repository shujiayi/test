#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include<stdlib.h>
#define MAX_N 128  // 序列最大长度
#define MAX_STR_LEN 100  // 每个数字字符串的最大长度

// 函数：将数字字符串转换为最简形式输出
void print_simplified(const char *s) {
    int len = strlen(s);
    int start = 0;
    bool is_negative = false;

    // 1. 处理符号位
    if (s[start] == '+' || s[start] == '-') {
        if (s[start] == '-') {
            is_negative = true;  // 标记负数
        }
        start++;  // 符号位后开始处理数字
    }

    // 2. 跳过前导0，直到找到第一个非0字符或到末尾
    while (start < len && s[start] == '0') {
        start++;
    }

    // 3. 处理全0的情况（如"+0000"、"-0000"、"0000"）
    if (start == len) {
        printf("0");
        return;
    }

    // 4. 输出负号（如果是负数）
    if (is_negative) {
        printf("-");
    }

    // 5. 输出剩余的有效数字
    printf("%s", s + start);
}

int main() {
    int N;
    char nums_str[MAX_N][MAX_STR_LEN];  // 存储每个数字的原始字符串
    long long nums_val[MAX_N];          // 存储每个数字的数值（用于统计）
    int count[MAX_N] = {0};             // 统计每个数字的出现次数
    int max_count = 0;                  // 记录最大出现次数
    int mode_index = -1;                // 记录众数在原序列中的索引
    bool all_unique = true;             // 标记是否所有数都唯一

    // 步骤1：读取序列长度N
    scanf("%d", &N);
    getchar();  // 吸收换行符，避免影响后续fgets读取

    // 步骤2：读取N个数字字符串，并转换为数值
    for (int i = 0; i < N; i++) {
        fgets(nums_str[i], MAX_STR_LEN, stdin);  // 读取带换行的字符串
        // 去除fgets读取的换行符
        nums_str[i][strcspn(nums_str[i], "\n")] = '\0';

        // 将字符串转换为long long数值（处理正负、前导0）
        char *endptr;
        nums_val[i] = strtoll(nums_str[i], &endptr, 10);
    }

    // 步骤3：统计每个数字的出现次数
    for (int i = 0; i < N; i++) {
        if (count[i] != 0) continue;  // 已统计过的数字跳过
        int cnt = 0;
        for (int j = 0; j < N; j++) {
            if (nums_val[i] == nums_val[j]) {
                cnt++;
                count[j] = cnt;  // 记录每个位置的数字的出现次数
            }
        }
    }

    // 步骤4：找到众数的索引（出现次数最多，且最先出现）
    for (int i = 0; i < N; i++) {
        if (count[i] > max_count) {
            max_count = count[i];
            mode_index = i;
            all_unique = false;  // 存在出现次数>1的数，不是全唯一
        }
    }

    // 步骤5：输出结果
    if (all_unique) {
        printf("no\n");  // 所有数都唯一，输出no
    } else {
        print_simplified(nums_str[mode_index]);  // 输出最简形式的众数
        printf("\n");
    }

    return 0;
}