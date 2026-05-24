#include<stdio.h>
#include<stdbool.h>
int main(){
    int N;
    scanf("%d",&N);
    int arr[100];
    for (int i = 0; i < N; i++)
    {
        scanf("%d",&arr[i]);
    }
    bool exist[1000]={false};//0到1000，是否存在，下标不是数组的个数
    int num;
    int count=0;
    int index=0;
    int res[100]={0};
    for (int i = 0; i < N; i++)
    {
        num=arr[i];
        if (exist[num]==false)
        {
            count++;
            res[index++]=num;
            exist[num]=true;
        }
        
    }
    for (int i = 0; i < count-1; i++)
    {
        for (int j = 0; j < count-1-i; j++)
        {
            if (res[j]>res[j+1])
            {
                int temp=res[j];
                res[j]=res[j+1];
                res[j+1]=temp;
            }
            
        }
        
    }
    printf("%d\n",count);
    for (int i = 0; i < count; i++)
    {
        printf("%d ",res[i]);
    }
    return 0;
    
    
}