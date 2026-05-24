#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[105];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];//更新max，不能改变原数组的大小，不能交换max和数组元素的值！
    }
}
    int sum=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=max){
            sum+=arr[i];

        }
    }
    printf("%d",sum);
    return 0;
}