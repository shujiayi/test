#include <stdio.h>

int main() {
    int max_hours = 0;  // 记录最大总时长
    int result_day = 0; // 记录结果（0表示不超过，否则为对应星期）
    
    for (int day = 1; day <= 7; day++) {
        int school, mom;
        scanf("%d %d", &school, &mom);
        int total = school + mom;
        
        // 只有总时长超过8小时才参与比较
        if (total > 8) {
            // 若当前总时长 > 已记录的最大时长，更新结果
            if (total > max_hours) {
                max_hours = total;
                result_day = day;//满足条件的day是不会出错的
            }
        }
    }
    
    printf("%d\n", result_day);
    return 0;
}