#include<stdio.h>
#include<math.h>
int is_prime(int n){
    if(n<=1)return 0;//1不是质数，质数大于1
    if(n==2)return 1;
    for (int i = 2; i<=sqrt(n); i++)//取等于=   i<=sqrt(n)
    {
        if (n%i==0)     //根号2=1.414,2>1.414,不满足循环条件，return 1;
        {
            return 0;//能被整除不是质数
        }
    } 
    return 1;//除了不是质数的情况，其他都是
}
int main(){
    char word[101];
    scanf("%s",word);
    int count[26]={0};
    
    for (int i = 0;word[i]!='\0'; i++)
    {
        count[word[i]-'a']++;//每个字母出现的次数，不要混，就用数组，反正只要个数
    }
    int maxn=0;
    int minn=100;
    for (int i = 0; i < 26; i++)
    {
        if (count[i]>0)//只考虑出现过的字母
        {
            if (count[i]>maxn)
            {
                maxn=count[i];
            }
            if (count[i]<minn)
            {
                minn=count[i];
            }
            
        }
    }
    int diff=maxn-minn;//本质只要 求这个差
    if (is_prime(diff))
    {
        printf("Lucky Word\n%d\n", diff);
    }else{
        printf("No Answer\n0\n");
    }
    return 0;
}