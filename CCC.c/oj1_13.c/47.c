#include <stdio.h>
#include <string.h>

// 比较两个字符串表示的数的大小（a和b都是无符号整数，不含前导零）
// 返回值：a>b返回1；a==b返回0；a<b返回-1
int compare(char *a, char *b) {
    int lenA = strlen(a);
    int lenB = strlen(b);
    if (lenA != lenB) {
        return lenA - lenB; // 长度长的数更大
    }
    return strcmp(a, b); // 长度相同，直接字符串比较
}

// 字符串减法：a - b（保证a >= b，结果存在res中，自动去除前导零）
void subtract(char *a, char *b, char *res) {
    int lenA = strlen(a);
    int lenB = strlen(b);
    int i = lenA - 1, j = lenB - 1;
    int borrow = 0; // 借位
    int k = 0;      // res的下标

    // 从低位到高位逐位相减
    while (i >= 0 || j >= 0) {
        int digitA = (i >= 0) ? (a[i] - '0') : 0;
        int digitB = (j >= 0) ? (b[j] - '0') : 0;
        digitA -= borrow; // 先减去之前的借位
        borrow = 0;

        if (digitA < digitB) {
            digitA += 10;
            borrow = 1;
        }
        res[k++] = (digitA - digitB) + '0';
        i--;
        j--;
    }

    // 去除前导零（注意res是逆序存储的）
    while (k > 1 && res[k-1] == '0') {
        k--;
    }
    res[k] = '\0';

    // 反转res，得到正确顺序的结果
    for (i = 0; i < k/2; i++) {
        char temp = res[i];
        res[i] = res[k-1 -i];
        res[k-1 -i] = temp;
    }
}

// 字符串乘法：num * digit（digit是0-9的整数，结果存在res中）
void multiply(char *num, int digit, char *res) {
    int len = strlen(num);
    int carry = 0;
    int i;

    // 从低位到高位逐位相乘
    for (i = len - 1; i >= 0; i--) {
        int product = (num[i] - '0') * digit + carry;
        res[i] = (product % 10) + '0';
        carry = product / 10;
    }

    // 处理最后的进位
    if (carry > 0) {
        // 进位需要插入到最前面，所以整体后移一位
        for (i = len; i > 0; i--) {
            res[i] = res[i-1];
        }
        res[0] = carry + '0';
        res[len + 1] = '\0';
    } else {
        res[len] = '\0';
    }
}

int main() {
    char dividend[101], divisor[101];
    char quotient[101] = {0}; // 存储商
    char temp[101] = {0};     // 存储当前截取的被除数部分
    char product[101] = {0};  // 存储“商位×除数”的结果
    int q_idx = 0;            // 商的当前下标

    // 输入被除数和除数
    scanf("%s%s", dividend, divisor);

    // 先判断被除数是否小于除数，若是则商为0
    if (compare(dividend, divisor) < 0) {
        printf("0\n");
        return 0;
    }

    int len_dividend = strlen(dividend);
    int len_divisor = strlen(divisor);
    int start = 0; // 当前截取被除数的起始位置

    // 截取被除数的前len_divisor位作为初始temp
    strncpy(temp, dividend + start, len_divisor);
    temp[len_divisor] = '\0';
    start += len_divisor;

    while (start <= len_dividend) {
        // 试商：从9到0找最大的k，使得k*divisor <= temp
        int k;
        for (k = 9; k >= 0; k--) {
            multiply(divisor, k, product);
            if (compare(temp, product) >= 0) {
                break;
            }
        }

        // 记录商位
        quotient[q_idx++] = k + '0';

        // 计算余数：temp = temp - k*divisor
        subtract(temp, product, temp);

        // 拼接下一位被除数（若还有剩余）
        if (start < len_dividend) {
            // 将temp和下一位拼接（注意temp可能是空？实际不会，因为前面保证了temp >= 除数）
            int len_temp = strlen(temp);
            temp[len_temp] = dividend[start];
            temp[len_temp + 1] = '\0';
            start++;
        } else {
            break;
        }
    }

    // 去除商的前导零
    int first_non_zero = 0;
    while (first_non_zero < q_idx && quotient[first_non_zero] == '0') {
        first_non_zero++;
    }
    // 若全是零（理论上不会，因为前面判断了被除数>=除数）
    if (first_non_zero == q_idx) {
        printf("0\n");
    } else {
        // 输出商
        printf("%s\n", quotient + first_non_zero);
    }

    return 0;
}