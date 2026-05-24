#include<stdio.h>
int main(){
    int row,col;
    scanf("%d %d",&row,&col);
    int arr[10][10];
    int max=arr[0][0];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
        if(arr[i][j]>max){
            max=arr[i][j];
            }
        }
        
    }
    printf("%d",max);
    return 0;

}

