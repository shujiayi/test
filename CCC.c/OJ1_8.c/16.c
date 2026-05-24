#include <stdio.h>
#include <string.h>
int canWin(char a, char b) {
    if ((a == 'R' && b == 'S') || 
        (a == 'S' && b == 'P') || 
        (a == 'P' && b == 'R')) {
        return 1;  // a胜b
    }
    return 0;
}
int main(){
    int r, c, n;
    scanf("%d %d %d", &r, &c, &n);
    char arr[105][105];
    char temp[105][105];
    for (int i = 0; i < r; i++) {
        scanf("%s",arr[i]);
    }
    for (int day = 0; day<n; day++)
    {
        // 先复制当前矩阵到temp（当天的初始状态）
        memcpy(temp, arr, sizeof(arr));
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                int dirs[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};//只要是上下左右，只四个方向，就是这样做
                for (int d = 0; d < 4; d++) {
                    int ni = i + dirs[d][0];// d是行，指每一个子数组，第二个是指子数组的x和y
                    //i+x即子数组的0索引，j+y，即子数组的1索引
                    int nj = j + dirs[d][1];
                    // 确保相邻位置在矩阵范围内
                    if (ni >= 0 && ni < r && nj >=0 && nj < c) {
                        // 如果相邻位置的元素能战胜当前位置的元素
                        if (canWin(temp[ni][nj], temp[i][j])) {
                            arr[i][j] = temp[ni][nj];  // 当前位置被占领
                            break;  // 只要有一个胜利者，就更新并跳出（避免重复判断）
                        }
                    }
                }
            }
        }
    }

    // 输出最终矩阵
    for (int i = 0; i < r; i++) {
        printf("%s\n", arr[i]);
    }

    return 0;
}