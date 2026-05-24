#include <stdio.h>
#include <string.h>

int main() {
    int N;
    scanf("%d", &N);
    //只把要输出的变量放在外面定义
    char max_name[21];  // 存储奖学金最多的学生姓名
    int max_money = 0;  // 存储最高奖学金金额
    int total_all = 0;  // 存储所有学生的奖学金总额

    for (int i = 0; i < N; i++) {
        char name[21];
        int score, class_score;
        char is_cadre, is_west;
        int paper;
        // 读取学生信息
        scanf("%s %d %d %c %c %d", 
              name, &score, &class_score, &is_cadre, &is_west, &paper);

        int money = 0;
        // 计算院士奖学金
        if (score > 80 && paper >= 1) {
            money += 8000;
        }
        // 计算五四奖学金
        if (score > 85 && class_score > 80) {
            money += 4000;
        }
        // 计算成绩优秀奖
        if (score > 90) {
            money += 2000;
        }
        // 计算西部奖学金
        if (score > 85 && is_west == 'Y') {
            money += 1000;
        }
        // 计算班级贡献奖
        if (class_score > 80 && is_cadre == 'Y') {
            money += 850;
        }

        // 更新最高奖学金信息（金额更大，或金额相同但先出现的学生）
        if (money > max_money) {
            max_money = money;
            strcpy(max_name, name);
        }
        // 累加总金额
        total_all += money;
    }

    // 输出结果
    printf("%s\n", max_name);
    printf("%d\n", max_money);
    printf("%d\n", total_all);

    return 0;
}