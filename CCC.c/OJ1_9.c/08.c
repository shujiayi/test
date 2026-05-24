#include<stdio.h>
#include<math.h>
//用double!
int main(){
    int n;
    scanf("%d",&n);
    double arr[300];
    for (int i = 0; i <n; i++)
    {
        scanf("%lf",&arr[i]);
    }
    double sum=0.0;
    double max_val = -1e9; // 初始化为极小值
    double min_val =1e9;  // 初始化为极大值
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }
    // valid 有效的
    double valid_sum = sum - max_val - min_val;
    double aver = valid_sum / (n - 2); // 有效样本数是n-2

   // 4. 计算最大误差（只遍历有效样本）
    double max_error = 0.0;  //用 int 会丢失小数部分，应该改成 float
    for (int i = 0; i < n; i++) {
        
        // 跳过最大值和最小值样本
        if (arr[i] == max_val || arr[i] == min_val) {
            continue;
        }
        
        // 计算当前样本的绝对误差（用fabs处理浮点数）abs是对整数的
        float diff = fabs(aver - arr[i]);
        if (diff > max_error) {
            max_error = diff;
        }
    }
    printf("%.2lf %.2lf\n", aver, max_error);
    return 0;
}