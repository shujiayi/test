#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_LEN 100000  // 假设输入总长度不超过10万

void process_score(int win_score, char* record) {
    int w = 0, l = 0;  // 华华得分和对手得分
    int len = strlen(record);
    
    for (int i = 0; i < len; i++) {
        if (record[i] == 'W') {
            w++;
        } else if (record[i] == 'L') {
            l++;
        }
        
        // 判断是否结束一局
        // 条件1：有一方达到win_score分，且领先至少2分
        // 条件2：比赛已经结束（记录结束）
        if ((w >= win_score || l >= win_score) && abs(w - l) >= 2) {
            printf("%d:%d\n", w, l);
            w = 0;
            l = 0;
        }
    }
    
    // 输出最后一局（可能未完成）
    if (w != 0 || l != 0) {
        printf("%d:%d\n", w, l);
    } else if (len > 0) {
        // 如果最后正好打完一局，且没有进行中的比分，补一个0:0
        printf("0:0\n");
    }
}

int main() {
    char ch;
    char record[MAX_LEN] = {0};
    int index = 0;
    
    // 读取输入直到遇到E
    while ((ch = getchar()) != EOF) {
        if (ch == 'E') {
            break;
        }
        if (ch == 'W' || ch == 'L') {
            record[index++] = ch;
        }
        // 忽略换行符和其他字符（除了W,L,E）
    }
    record[index] = '\0';  // 字符串结束符
    
    // 11分制结果
    process_score(11, record);
    
    // 输出空行分隔
    printf("\n");
    
    // 21分制结果
    process_score(21, record);
    
    return 0;
}