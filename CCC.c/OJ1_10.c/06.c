#include<stdio.h>
int main(){
    int arr[10]={0};
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&arr[i]);
    }
    int jishu[10]={0};
    int oushu[10]={0};
    int jishu_index=0;
    int oushu_index=0;
    for (int i = 0; i < 10; i++)
    {
        if (arr[i]%2==0)
        {
            oushu[oushu_index++]=arr[i];
        }else{
            jishu[jishu_index++]=arr[i];
        }
    }
    for (int i = 0; i < jishu_index-1; i++)
    {
        for (int j = 0; j < jishu_index-1-i; j++)
        {
            if (jishu[j]<jishu[j+1])
            {
                int t=jishu[j];
                jishu[j]=jishu[j+1];
                jishu[j+1]=t;
            } 
        }
    }
    for (int i = 0; i < oushu_index-1; i++)
    {
        for (int j = 0; j < oushu_index-1-i; j++)
        {
            if (oushu[j]>oushu[j+1])
            {
                int t=oushu[j];
                oushu[j]=oushu[j+1];
                oushu[j+1]=t;
            }   
        }   
    }
    for (int i = 0; i < jishu_index; i++)
    {
        printf("%d ",jishu[i]);
    }
    for (int i = 0; i < oushu_index; i++)
    {
        printf("%d ",oushu[i]);
    }
    
    return 0;
}