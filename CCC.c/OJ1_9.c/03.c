#include <stdio.h>
int main(){
    int arr[7];
    int a[7];
    for (int i = 0; i < 7; i++)
    {
        scanf("%d %d",&arr[i],&a[i]);
    }
    int max=0;
    int index=0;
    for (int i = 0; i <7; i++)
    {
        int temp=arr[i]+a[i];
        if (temp>8)
        {
            if (temp>max)
            {
                max=temp;
                index=i;
            }
            
        }
        
    }
    printf("%d",index+1);
    return 0;
    
}
