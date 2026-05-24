#include<stdio.h>
//int型只能存10位，不够30位，需要字符串存储
int main(){
    int c;
    scanf("%d",&c);
    int found=0;
    for (int k =2; k<=9; k++)
    {
        if(c%k==0){
            printf("%d ",k);
            found=1;
        }
    }
    if(!found){
        printf("none");
    }
    return 0;
    
}