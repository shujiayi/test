#include<stdio.h>
int main(){
    int n,x,y;
    scanf("%d %d %d",&n,&x,&y);
    int last=n-(y+x-1)/x;
    if(last<0){
        last=0;
    }
    printf("%d",last);
    return 0;
}