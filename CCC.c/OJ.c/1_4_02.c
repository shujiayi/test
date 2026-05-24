#include<stdio.h>
int main(){
    float a;
    scanf("%f",&a);
    if(a<0){
        a=-a;//赋值运算，取负值
    }
    printf("%.2f",a);
        return 0;
}

#include<stdio.h>
#include<math.h>
int main(){
    double a;
    scanf("%.2lf",&a);
    a=fabs(a);//取绝对值函数，fabs只能对double型，float要用fabsf
    printf("%.2lf",a);


    float b;
    b=fabsf(b);//多一个f！！
        return 0;
}
