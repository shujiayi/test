//===========动态规划，求连续子数组的最大和==============
#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int find(int array,int arrayLen){
    if (array==NULL&&arrayLen<=0)
    {
        return 0;
    }
    int* dp=(int*)malloc(sizeof(int)*arrayLen);
    dp[0]=array[0];
    int max_sum=dp[0];
    for (int i =1; i <arrayLen; i++)
    {
        // fmax：取“当前元素”和“前一个dp+当前元素”中的那个较大值
        dp[i]=fmax(array[i],dp[i-1]+array[i]);
        if (dp[i]>max_sum)
        {
            max_sum=dp[i];
        }
    }
    return max_sum;
}
//===========贪心算法，求连续子数组的最大和==============
#include<stdio.h>
int Find(int array,int arrayLen){
    if (array==NULL&&arrayLen<=0)
    {
        return 0;
    }
    int currensum=array[0];
    int maxsum=array[0];
    for (int i = 1; i <arrayLen; i++)
    {
        if (currensum<=0)  // 贪心：若当前和<=0，重置为当前元素；否则累加
        {
            currensum=array[i];
        }else{
            currensum+=array[i];
        }
        if (currensum>maxsum)   //反正，比max_sum大，才会更新
        {
            maxsum=currensum;
        }
    }
    return maxsum;
}