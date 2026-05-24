#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[105];
    for (int i = 0; i <n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int count[4]={0};
    for (int i = 0; i < n; i++)
    {
        if(arr[i]>=0&&arr[i]<=18){
            count[0]++;
        }
        else if(arr[i]>=19&&arr[i]<=35){
            count[1]++;
        }
        else if(arr[i]>=36&&arr[i]<=60){
            count[2]++;
        }   
        else{
            count[3]++;
        }         
    }
    double rate[4];//其实可以不用定义数组rate
    for (int i = 0; i <4; i++)
    {
        rate[i]=(double)count[i]/n*100;  //n是总数不用定义一个total了
        printf("%.2lf%%\n",rate[i]);     //写上%号要写两个%%！
    }
    return 0;
    
}
/*#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int count[4] = {0}; // 0-18, 19-35, 36-60, 61+
    
    int age;

    for (int i = 0; i < n; i++) {
        scanf("%d", &age);
        if (age <= 18) {
            count[0]++;
        } else if (age <= 35) {
            count[1]++;
        } else if (age <= 60) {
            count[2]++;
        } else {
            count[3]++;
        }
    }

    // 计算并输出每个年龄段的比例
    for (int i = 0; i < 4; i++) {
        
        double ratio = (double)count[i] / n * 100;   定义一个数字rate
        
        printf("%.2lf%%\n", ratio);
    }

    return 0;
}*/