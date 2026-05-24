#include<stdio.h>
int main(){
    int k;
    scanf("%d",&k);//读取数字个数，才能后面在for循环里和i比较
    int count1=0,count5=0,count10=0;
    int num;//临时变量存储每个数字，读取时需要一个变量名称，再用这个变量和1，5，10，比较
     for(int i=0;i<k;i++){//<=也可以，等于取不取都可以
        scanf("%d",&num);
        switch (num)
        {
        case 1:
        count1++;
        break;
        case 5:
        count5++;
        break;
        case 10:
        count10++;
        break;
        }
    }
    printf("%d\n%d\n%d\n",count1,count5,count10);//每个后面都加\n,才是表达共3行5
    return 0;
}