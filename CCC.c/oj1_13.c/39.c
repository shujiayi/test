//实现多项式输出
#include <stdio.h>
#include <stdlib.h> // 用于abs()函数计算绝对值
int main(){
    int n;
    scanf("%d",&n);
    int coeff[101];//系数
    for (int i = 0; i <=n; i++)//n次方到0次方，共n+1项
    {
        scanf("%d",&coeff[i]);
    }
    int first=1;
    for (int i = 0; i <=n; i++)
    {
        int cur_coeff=coeff[i];
        int cur_degree=n-i;
        if (cur_coeff==0)
        {
            continue;//系数为0，跳过
        }
        if (first)
        {
            if (cur_coeff<0)
            {
                printf("-");
            }
            first=0;
        }else{
            if (cur_coeff>0)
            {
                printf("+");
            }else{
                printf("-");
            }
        }
        int abs_coeff=abs(cur_coeff);
        //一般系数为1，直接输出x变量，但是指数为0，x^0=0，直接输出系数1
        if (abs_coeff!=1||cur_degree==0)//这样的写法是为了包括，系数为1，且指数为0的情况
        {
            printf("%d",abs_coeff);
        }
        if (cur_degree>0)//指数大于0，则有x输出
        {
            printf("x");
            if (cur_degree>1)
            {
                printf("^%d",cur_degree);
            }
            
        }
    }
    printf("\n");
    return 0;
}