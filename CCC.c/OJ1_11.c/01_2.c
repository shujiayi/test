#include<stdio.h>
#include<math.h>
int findtarget(int arr[],int n,int taget){
    int left=0,right=n-1;
    if (taget<=arr[0])
    {
        return arr[0];
    }
    if (taget>=arr[n-1])
    {
        return arr[n-1];
    }
    while (left<=right)
    {
        int mid=(left+right)/2;
        if (arr[mid]==taget)
        {
            return arr[mid];
        }
        else if (arr[mid]<taget)
        {
            left=mid+1;
        }
        else{
            right=mid-1;
        }
        
        }
        if (abs(taget-arr[left])>=abs(taget-arr[right]))
        {
            return arr[right];
        }else{
            return arr[left];
    }
}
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
    int target;
    for ( int i = 0; i <m; i++)
    {
        scanf("%d",&target);
        int closest=findtarget(arr,n,target);
        printf("%d\n",closest);
    }
    return 0;
}