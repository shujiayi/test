#include <stdio.h>
int main()
{
    int i, j;
    for(i=1; i<=9; i++) {  // 外层：行数
        for(j=1; j<=i; j++) {  // 内层：列数，列数≤行数
            printf("%d*%d=%d\t", j, i, i*j);
        }
        printf("\n");
    }
    //system("pause");
    return 0;
}