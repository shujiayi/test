#include <stdio.h>
int main()
{
int a[100], n, i, sum=0, max;
scanf("%d", &n);
for(i=0; i<n; i++) {
    scanf("%d", &a[i]);
    sum += a[i];
}
max = a[0];
for(i=1; i<n; i++) {
    if(a[i]>max) max = a[i];
}
printf("总和=%d,平均值=%.2f,最大值=%d\n", sum, sum*1.0/n, max);
return 0;
}