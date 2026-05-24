#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[1000];
    int found=0;
    for (int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        
        int count=1;
        for (int j = 0; j < n; j++)
        {         
            if (arr[i]==arr[j]&&j!=i)
            {
                count++;
            }
            
        }
        //count要放到外面统计，不然内循环没有过完就统计，就错了
        if (count>n/2)
                {
                    found=1;
                    printf("%d\n",arr[j]);
                    break;
                }
        
    }
    if (found==0)
    {
        printf("no\n");
    }
    return 0;
    
    
}