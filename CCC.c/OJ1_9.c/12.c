#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[1000];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    if (n==0)
    {
        printf("0\n");
        return 0;
    }
    
    //int count=0;
    //int max=0;
    int count=1;
    int max=1;//必须设置成1
    for (int i = 0; i+1< n; i++)
    {
        if (arr[i]==arr[i+1])
        {
            count++;
        if (count>max)//比较的if放在++里面，不然被1替代了
        {
            max=count;
        }
        }else{
            count=1;
        }
        /*if (count>max)
        {
            max=count;
        }*/
        
    }
    printf("%d",max);
    return 0;
}