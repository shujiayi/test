#include<stdio.h>
#include<math.h>
int is_prime(int n){
    if (n<=1) return 0;
    for (int i = 2; i <=sqrt(n); i++)
    {
        if (n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int is_turn(int n){
    int original=n;
    int resverse=0;
    while (n!=0)
    {
        int digit=n%10;
        resverse=resverse*10+digit;
        n=n/10;
    }
    return resverse;//返回，逆序数，才能放在后面判断
}
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int first=1;
    int found=0;
    for (int i =m; i <=n; i++)
    {
        if (is_prime(i)&&is_prime(is_turn(i)))
        {
            found=1;
            if (first)
            {
                printf("%d",i);
                first=0;
            }else{
                printf(",%d",i);
            }   
        }
    }
    if (found==0)
    {
        printf("No");
    }
    return 0;
}