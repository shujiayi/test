#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[30][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 100; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        
    }
    int max=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 100; j++)
        {
            if (arr[i][j]>max)
            {
                max=arr[i][j];
            }
            
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 100; j++)
        {
            if (arr[i][j]==max)
            {
                printf("%d",i);
            }
            
        }
        printf(",");
        
    }
    return 0;
    
    
}
