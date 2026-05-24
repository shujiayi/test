#include <stdio.h>

int main() {
    int N;
    // 读取矩阵大小N
    scanf("%d", &N);
    
    int img[100][100]; // 存储灰度矩阵（N≤100）
    // 读取N×N的灰度矩阵
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &img[i][j]);
        }
    }
    
    int area = 0;   // 肿瘤面积（肿瘤点总数）
    int c = 0; // 肿瘤周长（边界点总数）
    //int bianjie=0;
    // 遍历每个点
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            // 判断是否为肿瘤点（灰度≤50）
            if (img[i][j] <= 50) 
            {
                area++; // 面积+1
                //在肿瘤上的点，才配判断是否是边界
                int bianjie=0;//每次循环的时候，要重置为0！！！
                if (i == 0 || i == N-1 || j == 0 || j == N-1) 
                {
                    bianjie = 1;
                }else{
                    if (img[i-1][j] > 50 || // 上
                        img[i+1][j] > 50 || // 下
                        img[i][j-1] > 50 || // 左
                        img[i][j+1] > 50) { // 右
                         bianjie = 1;
                    }
                    /*
                    for (int d = 0; d < 4; d++)
                {
                int dirt[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
                int x=i+dirt[d][0];
                int y=j+dirt[d][1];
                if (img[x][y]>50)
                {
                    bianjie=1;
                }else{
                    bianjie=0;
                }
                这样会覆盖是边界的情况，要用或||    */
                
                }
                if (bianjie)
                {
                    c++;
                }
            }
                
        }
            
    }
    printf("%d %d\n", area, c);
    return 0;
}