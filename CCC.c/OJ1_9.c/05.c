#include <stdio.h>
int main(){
    int m;
    scanf("%d",&m);
    int a[10000];
    for (int i = 0; i <m; i++)
    {
        scanf("%d",&a[i]);
    }
    int max=a[0];
    int min=a[0];
    for (int i = 1; i <m; i++)
    {
        if (a[i]>max)
        {
            max=a[i];
        }
        if (a[i]<min)
        {
            min=a[i];
        }
        
    }
    int diff=max-min;
    printf("%d",diff);
    return 0;
    
}