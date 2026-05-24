#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    int first=1;
    for (int i =2; i <=sqrt(n); i++)
    {
        int count=0;
        while (n%i==0)
        {
            count++;
            n=n/i;
        }
        if (count>0)
        {
            if (first)
            {
                printf("%d",i);
                first=0;
            }else{
                printf("*%d",i);
            }
            
        }
        if (count>1)
        {
            printf("^%d",count);
        }
    }
    if (n>1)
    {
        if (first)
        {
            printf("%d",n);
            first=0;
        }else{
            printf("*%d",n);
        }
        
    }
    
    return 0;
}