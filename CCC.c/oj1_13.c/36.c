#include <stdio.h>
int main(){
    int a_count=0;
    int b_count=0;
    for (int num= 1; num<=1000; num++)
    {
        int temp=num;
        int count1=0;
        int count0=0;
        while (temp>0)
        {
            //取余不影响这个数字本身的大小
            if (temp%2==1)
            {
                count1++;
            }else{
                count0++;
            }
            temp/=2;
        }
        //一个数字判断一次，1和0的个数
        if (count1>count0)
        {
            a_count++;
        }else{
            b_count++;
        }
        
    }
    printf("%d %d",a_count,b_count);
    return 0;
}