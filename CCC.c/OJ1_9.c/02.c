#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    int scores[100];   
    char names[100][21];// 存储姓名的二维数组（最多100个姓名，每个长度20）
    
    for (int i = 0; i < n; i++) {
        scanf("%d %s", &scores[i], names[i]);//i是名字个数，21是单个名字的长度
    }
    
    // 找最高分对应的姓名
    int max_score = scores[0];
    char max_name[21];
    strcpy(max_name, names[0]); // 初始化最高分姓名
    
    for (int i = 1; i < n; i++) {   //i  到最后是n-1；所以要定义一个储存max的临时变量
        if (scores[i] > max_score) {
            max_score = scores[i];
            strcpy(max_name, names[i]);
        }
    }
    
    printf("%s\n", max_name);
    return 0;
}
