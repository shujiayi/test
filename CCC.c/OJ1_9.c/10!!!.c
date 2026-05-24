#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[35][105];
    int count[105]={0};
    for(int i=0;i<n;i++)
    {
        int col=0;
        int num;
        char end;
        while(scanf("%d",&num)==1)
        {
            arr[i][col]=num;
            col++;
            end=getchar();
            if(end=='\n'||end==EOF)
            {
                break;
            }
        }
        count[i]=col;
    }
    int max=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<count[i];j++)
        {
            if(arr[i][j]>max)
            {
                max=arr[i][j];
            }
        }
    }
    printf("%d\n",max);
    int maxr[3000];
    int m=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<count[i];j++)
        {
            if(arr[i][j]==max)
            {
                maxr[m]=i;
                m++;
                break;
            }
        }
    }
    if(m==1)
    {
        printf("%d",maxr[0]+1);
    }
    else if(m>1)
    {
        for(int i=0;i<m;i++)
        {
            if(i<m-1)
            {
                printf("%d,",maxr[i]+1);
            }
            else{
                printf("%d",maxr[i]+1);
            }
        }
    }
    
    return 0;
}