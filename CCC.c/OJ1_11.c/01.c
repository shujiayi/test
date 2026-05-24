#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[100005];
    for (int i = 0; i <n; i++)
    {
        scanf("%d",&arr[i]);
    }
    int m;
    scanf("%d",&m);
    int taget[10005];
    for (int i = 0; i <m; i++)
    {
        scanf("%d",&taget[i]);
    }
    for (int i = 0; i <m; i++)
    {
        int aim=taget[i];
        int closest=arr[0];
        for (int j =1; j <n; j++)
        {
            int diff_current=abs(arr[j]-aim);
            int diff_closest=abs(closest-aim);
            if(diff_current<diff_closest){
                closest=arr[j];
            }else if(diff_current==diff_closest){
                closest=(arr[j]<closest)?arr[j]:closest;
            }
        }
        printf("%d\n",closest);   
    }
    return 0;   
    }
