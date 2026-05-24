#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[105];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    for (int i = n-1; i>=0; i--)//注意这里是i--！
    {
       printf("%d",arr[i]);
       if(i>0){
        printf(" ");
       }
    }
    return 0;
    

}