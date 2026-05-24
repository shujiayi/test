#include<stdio.h>
int main(){
    double prices[]={
    28.9,
    32.7,
    45.6,
    78,
    35,
    86.2,
    27.8,
    43,
    56,
    65
    };
    int count[10];
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&count[i]);
    }
    double total=0.0;
    for (int i = 0; i < 10; i++)
    {
        total+=prices[i]*count[i];
    }
    printf("%.1lf\n",total);
    return 0;
}


