#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 比较两个超大数的大小：s1 > s2 返回1，s1 == s2返回0，s1 < s2返回-1
int compare(const char *s1, const char *s2) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    if (len1 != len2) {
        return len1 - len2; // 长度长的数更大
    }
    // 长度相同，逐位比较
    for (int i = 0; i < len1; i++) {
        if (s1[i] != s2[i]) {
            return s1[i] - s2[i];
        }
    }
    return 0;
}

// 超大数乘法：计算 num1 * num2，结果存在result中（需提前分配足够空间）
void multiply(const char *num1, const char *num2, char *result) {
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    int *temp = (int *)calloc(len1 + len2, sizeof(int)); // 临时数组存中间结果

    // 模拟竖式乘法
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int product = (num1[i] - '0') * (num2[j] - '0');
            int sum = product + temp[i + j + 1];
            temp[i + j] += sum / 10;
            temp[i + j + 1] = sum % 10;
        }
    }

    // 将temp数组转换为字符串（跳过前导零）
    int idx = 0;
    while (idx < len1 + len2 && temp[idx] == 0) {
        idx++;
    }
    if (idx == len1 + len2) { // 结果为0的情况
        result[0] = '0';
        result[1] = '\0';
    } else {
        int res_idx = 0;
        for (; idx < len1 + len2; idx++) {
            result[res_idx++] = temp[idx] + '0';
        }
        result[res_idx] = '\0';
    }
    free(temp);
}

int main() {
    char a[101], b[101];
    char current[201] = {0}; // 存储a^x的结果（最多20位a相乘，长度不超过200）
    char next[201] = {0};   // 存储a^(x+1)的结果

    // 输入a和b
    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);
    // 去掉输入的换行符
    a[strcspn(a, "\n")] = '\0';
    b[strcspn(b, "\n")] = '\0';

    // 初始化：a^0=1，a^1=a
    strcpy(current, "1");
    strcpy(next, a);

    int x = 0;
    while (1) {
        // 比较a^(x+1)和b的大小
        int cmp = compare(next, b);
        if (cmp > 0) { // a^(x+1) > b，此时x即为结果
            printf("%d\n", x);
            break;
        }
        // 计算a^(x+2) = a^(x+1) * a
        char temp[201];
        multiply(next, a, temp);
        // 更新current和next（current = a^(x+1), next = a^(x+2)）
        strcpy(current, next);
        strcpy(next, temp);
        x++;
    }

    return 0;
}