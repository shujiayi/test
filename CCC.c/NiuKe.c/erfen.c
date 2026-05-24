#include<stdio.h>
int search(int* nums, int len, int target ) //传nums
{
    int left=0,right=len-1;
    while (left<=right)
    {
        int mid=(left+right)/2;
        if (nums[mid]==target)
        {
            return mid;
        }else if (nums[mid]>target)
        {
            right=mid-1;
        }else{
            left=mid+1;
        }
    }
    return -1;
}
int main(){
    int nums[200000];
    int len;
    scanf("%d",&len);
    for (int i = 0; i <len; i++)
    {
        scanf("%d",&nums[i]);
    }
    int target;
    scanf("%d",&target);
    int res=search(nums,len,target);
    printf("%d",res);
    return 0;
}