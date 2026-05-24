#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int total=0;
    int age;
    for(int i=0;i<n;i++){
        scanf("%d",&age);
        total+=age;//age+=age;是当前的age自加不是每个age相加
    }
    float ave=(float)total/n;
    printf("%.2f",ave);
    return 0;
}