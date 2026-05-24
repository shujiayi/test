#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[10001];
    for(int i=1;i<n+1;i++){
        scanf("%d",&arr[i]);
    }
    int x;
    scanf("%d",&x);
    int found=0;
    for(int i=1;i<n+1;i++){
        if(arr[i]==x){
            printf("%d",i);
            found=1;
            break;
        }//else{
           // printf("-1");这样每次不符合条件就会输出-1，不行，应该遍历完数组后，不符合在输出-1
                         //设置标志变量，记录状态是否
        }
        if(!found){
            printf("-1");
        }
    
    return 0;
}