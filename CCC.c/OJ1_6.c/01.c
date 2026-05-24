#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int arr[105];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int m;
    scanf("%d",&m);
    int count=0;
    for (int i = 0; i < N; i++)
    {
       if(arr[i]==m){
        count++;
       }
    }
    printf("%d\n",count);
    return 0;
}