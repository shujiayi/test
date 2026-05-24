//剩下的苹果，是吃掉的苹果向上取整后，再减去原来的苹果，
//不是剩下的苹果向上取整，向下取整的逻辑也不对！
//向下取整万能公式：y/x=(y+x-1)/x;
//注意小于0，吃完的情况
#include<stdio.h>
int main(){
    int n,x,y;
    scanf("%d %d %d",&n,&x,&y);
    int eaten=(y+x-1)/x;
    int remain=n-eaten;
    printf("%d",remain<0?0:remain);
    return 0;
}