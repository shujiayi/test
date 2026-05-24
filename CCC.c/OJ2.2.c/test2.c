#include <stdio.h>
int main()
{
    int i, j, n=5;  // n为行数
    for(i=1; i<=n; i++) {
        for(j=1; j<=n-i; j++) printf(" ");  // 打印左侧空格
        for(j=1; j<=2*i-1; j++) printf("*");// 打印*号
        printf("\n");
    }
    //system("pause");
    return 0;
}