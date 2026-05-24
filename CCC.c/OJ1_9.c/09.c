#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[10000];
    for (int i = 0; i <n; i++)
    {
        scanf("%d",&arr[i]);

    }
    int max=-1;
    for (int i = 0; i <n; i++)
    {
        if (arr[i]>max)
        {
            max=arr[i];
        }
        
    }
    int count[10000]={0};
    for (int i = 0; i <n; i++)
    {
        count[arr[i]]++;
    }
    for (int i = 0; i <=max; i++)
    {
        printf("%d\n",count[i]);//输出0到max每个数的个数
    }
    return 0;
    
    
}