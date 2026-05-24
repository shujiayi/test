#include <stdio.h>
#include <math.h>
int main(){
    int N,K;
    scanf("%d %d",&N,&K);
    int lenth[10000];
    int maxlen;//做右边界
    for (int i = 0; i < N; i++)
    {
        double yuanchang;
        scanf("%lf",&yuanchang);
        lenth[i]=(int)(yuanchang*100+1e-6);//加一个极小值，凑整，不会失去精度，精度是厘米，输出在换成米
        if (lenth[i]>maxlen)
        {
            maxlen=lenth[i];
        }
    }
    int left=1;
    int right=maxlen;
    int best=0;
    //从最小到最大，中间都是差1，所以这是二分查找的思想，不是数组
    while (left<=right)
    {
        int mid=(left+right)/2;
        int count=0;
        for (int i = 0; i < N; i++)
        {
            count+=lenth[i]/mid;//整数除法，只取整数部分
            if (count>=K)
            {
                break;//提前跳出循环，需要K条，数量够了就跳出
            }
            
        }
        if (count>=K)//找到最大可行长度
        {
            best=mid;// mid可行，记录为当前最优
            left=mid+1;// 数量足够，可以尝试更大的长度
        }else{
            right=mid-1;//数量不够，mid 长度减小
        }
    }
    if (best == 0) {
        printf("0.00\n");
    } else {
        printf("%.2f\n", best / 100.0);
    }
   // printf("%.2f\n",best/100.0);//用%f,可以保留小数位，隐式转换的意思
    return 0;
}