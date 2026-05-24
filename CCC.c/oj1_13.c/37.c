#include <stdio.h>
#include <string.h>

int main() {
    char match[10000] = {0};  // 存储有效比赛字符（W/L）
    char line[21];            // 每行最多20个字符，+1存结束符
    int idx = 0;              // match数组存储索引

    // 步骤1：读取输入，遇E终止，仅存储W/L
    while (fgets(line, sizeof(line), stdin) != NULL) {
        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] == 'E') {
                goto end_input;  // 遇E终止输入
            }
            if (line[i] == 'W' || line[i] == 'L') {
                match[idx++] = line[i];
            }
        }
    }
    end_input:
    // 步骤2：处理11分制，按局输出最终比分（总得分和为11或满足胜利条件）
    ;
    int w11 = 0, l11 = 0;
    //printf("11分制结果：\n");
    for (int i = 0; i < idx; i++) {
        // 逐球计分
        if (match[i] == 'W') {
            w11++;
        } else {
            l11++;
        }

        // 判断当前局是否满足输出条件：
        // 条件1：总得分和为11（w11 + l11 == 11）
        // 条件2：满足胜利条件（得分≥11且净胜≥2）
        int total = w11 + l11;
        int win_condition = (w11 >= 11 || l11 >= 11) && (w11 - l11 >= 2 || l11 - w11 >= 2);
        if (total == 11 ) {
            printf("%d:%d\n", w11, l11);  // 输出该局最终比分
            w11 = 0;  // 重置分数，开启新局
            l11 = 0;
        }
    }
    // 输出最后未完成的局比分（无论是否满足条件）
    if (w11 != 0 || l11 != 0) {
        printf("%d:%d\n", w11, l11);
    }
    printf("\n");
    // 步骤3：处理21分制（逻辑同11分制，总得分和为21）
    int w21 = 0, l21 = 0;
    //printf("\n21分制结果：\n");
    
    for (int i = 0; i < idx; i++) {
        // 逐球计分
        if (match[i] == 'W') {
            w21++;
        } else {
            l21++;
        }

        // 判断当前局是否满足输出条件：
        // 条件1：总得分和为21（w21 + l21 == 21）
        // 条件2：满足胜利条件（得分≥21且净胜≥2）
        int total21 = w21 + l21;
        int win_condition21 = (w21 >= 21 || l21 >= 21) && (w21 - l21 >= 2 || l21 - w21 >= 2);
        if (total21 == 21 || win_condition21) {
            printf("%d:%d\n", w21, l21);  // 输出该局最终比分
            w21 = 0;  // 重置分数，开启新局
            l21 = 0;
        }
    }
    // 输出最后未完成的局比分
    if (w21 != 0 || l21 != 0) {
        printf("%d:%d\n", w21, l21);
    }

    return 0;
}