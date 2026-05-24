#include<stdio.h>
#include<math.h>
double f(double x){
    return x*x*x*x*x 
         - 15 * x*x*x*x 
         + 85 * x*x*x 
         - 225 * x*x 
         + 274 * x 
         - 121;
}
int main(){
    double left=1.5,right=2.4;
    while (right-left>1e-8)//数字1，不是l。
    {
        double mid=(left+right)/2;//mid要放在while函数里面，循环一次更新一次
        //调用函数
        double fmid=f(mid);
        if (fmid>0)
        {
            left=mid;
        }else{
            right=mid;//最后一次mid无法更新
        }
    }
    printf("%.6f \n",(left+right)/2);
    return 0;
}
