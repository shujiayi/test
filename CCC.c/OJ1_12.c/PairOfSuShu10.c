#include<stdio.h>
#include<math.h>
int is_prime(int n){
    if(n<=1)return 0;
    for (int i =2; i<=sqrt(n); i++)//注意i从2开始！
    {
        if (n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int main(){
    int num;
    scanf("%d",&num);
    int found=0;
    for (int i =3; i+2<=num; i++)//i+2防止溢出
    {
        if (is_prime(i)&&is_prime(i+2))
        {
            found=1;
            printf("%d %d\n",i,i+2);
        }
        
    }
    if (!found)
    {
        printf("empty\n");
    }
    return 0;
}