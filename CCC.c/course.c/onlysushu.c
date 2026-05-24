#include<stdio.h>
#include<math.h>
int sushu(int n){        //for(int i=3；i<=squr(n);i+=2)  跳过偶数，终点是平方根，时间复杂度更小
    if(n<=2)return 0;       
    if(n%2==0)return 0;
    for(int i=2;i<n;i++){//比如12，根号12约为3到4，所以i<根号12，取余等于0就是一个12的因数
        if(n%i==0){      //这种写法就不能取等于n，否则返回0；而且时间复杂度大一点
            return 0;
        }
    }
    return 1;
}
int main(){
    int num;
    scanf("%d",&num);
    if(sushu(num)){
        printf("%d是素数",num);
    }else{
        printf("%d不是素数",num);
    }
    return 0;
}