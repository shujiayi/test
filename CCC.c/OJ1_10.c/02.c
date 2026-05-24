#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int arr[500];
    int temparr[500];
    int index=0;  
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<N;i++){
        if(arr[i]%2!=0){
            temparr[index++]=arr[i];//temparr[]的下标肯定不是i了，我该怎么改？应该要重新定义一个下标，满足条件就自加，才是新数组的个数
            //index++;
        }
    }
    for(int i=0;i<index-1;i++){    //冒泡排序
        for(int j=0;j<index-1-i;j++){
            if(temparr[j]>temparr[j+1]){
                int t=temparr[j];
                temparr[j]=temparr[j+1];
                temparr[j+1]=t;
            }
        }
    }
    for(int i=0;i<index-1;i++){
        printf("%d,",temparr[i]);
    }
    printf("%d",temparr[index-1]);
    return 0;

}