#include<stdio.h>
int main(){
    int gold=0,silver=0,bronze=0;
    int total=0;
    int n;
    int g,s,b;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d %d %d",&g,&s,&b);
        gold+=g;
        silver+=s;
        bronze+=b;
    }
    total=gold+silver+bronze;
    printf("%d %d %d %d",gold,silver,bronze,total);
    return 0;
}
