#include<stdio.h>
#include<stdbool.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[100000];
    int res[100000]={0};
    int index=0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    bool exist[100000]={false};
    for (int i = 0; i < n; i++)
    {
        int num=arr[i];
        if (exist[num]==false)
        {
            res[index++]=arr[i];
            exist[num]=true;// 应该放里面
        }
        
    }
    for (int i = 0; i < index-1; i++)
    {
        for (int j = 0; j < index-1-i; j++)
        {
            if (res[j]>res[j+1])
            {
                int t=res[j];
                res[j]=res[j+1];
                res[j+1]=t;
            }
        }
    }
    for (int i = 0; i < index; i++)
    {
        printf("%d ",res[i]);
    }
    return 0;
}