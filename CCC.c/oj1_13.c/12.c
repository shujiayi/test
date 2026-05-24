#include<stdio.h>
//欧几里得算法，计算最大公约数
//找到a对b取余=0，即能整除的最大数，a,b 都会被处
int gcd(int a,int b){
    while (b!=0)
    {
        int temp=a%b;
        a=b;
        b=temp;
    }
    return a;//此时a=b
}
int main(){
    int n;
    scanf("%d",&n);
    int sum_fenzi=0,sum_fenmu=1;
    for (int i = 0; i < n; i++)
    {
        int fenzi,fenmu;
        scanf("%d/%d",&fenzi,&fenmu);
        //先定义一个临时，最后的值要约去公因数
        int newfenzi=sum_fenzi*fenmu+fenzi*sum_fenmu;
        int newfenmu=fenmu*sum_fenmu;
        int common=gcd(newfenzi,newfenmu);
        sum_fenzi=newfenzi/common;
        sum_fenmu=newfenmu/common;
    }
    if (sum_fenmu==1)
    {
        printf("%d\n",sum_fenzi);
    }else{
        printf("%d/%d\n",sum_fenzi,sum_fenmu);
    }
    return 0;
}