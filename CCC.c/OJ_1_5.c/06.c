#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int num;
    int max=0;
    int min=9999;
    for(int i=0;i<n;i++){
        scanf("%d",&num);
        if(num>max){
            max=num;//更新max就好了
        }
        if(num<min){
            min=num;
        }
    }
    printf("%d",max-min);
    return 0;
}