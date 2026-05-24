//这里用标记数组的方法（ 高效 且直观）,防止差重复出现
//验证差的绝对值是否覆盖 1 到 n-1
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n==1){
        printf("Jolly\n");
        return 0;
    }
    int arr[3005];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    bool mask[3005]={false};//自动赋值为false
    //for (int i = 0; i < n; i++)
    //{
    //  mask[i]=false;
    //}
    int d;
    for (int i = 0; i <n-1; i++)
    {
        d=abs(arr[i+1]-arr[i]);
        if (d<1||d>=n||mask[d]==true)//全部不符合的条件
        {
            printf("Not jolly\n");
            return 0;
        }
        mask[d]=true;//如果没有不符合，则循环n-1次，d一定都包含了n-1个数
    }
    for (int i = 1; i < n; i++)
    {
        if(!mask[i]){
            printf("Not jolly\n");
            return 0;
        }
    }
    printf("Jolly\n");
    return 0;
}
