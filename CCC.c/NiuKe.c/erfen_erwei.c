#include<stdio.h>
bool Find(int target, int** array, int arrayRowLen, int* arrayColLen ) {
    for (int i = 0; i <arrayRowLen; i++)
    {
        int left=0,right=arrayColLen-1;
        //for (int j = 0; j <arrayColLen; j++)   left right  mid 都是列的下标，不用再遍历一遍列了
        //{  j 是多余的循环
        //去掉多余的 j 循环，在每一行内单独做二分查找即可
        while (left<=right)
        {
            int mid=(left+right)/2;
            if (array[i][mid]==target)
            {
                return true;
            }else if (array[i][mid]>target)
            {
                right=mid-1;
            }else{
                left=mid+1;
            }        
        }    
    }
    return false;
}
bool Find(int target, int** array, int arrayRowLen, int* arrayColLen ) { //array是二位数组，可用下标遍历，不用解引用
    for (int i = 0; i < arrayRowLen; i++) { // 遍历每一行
        int left = 0;
        int right = *arrayColLen - 1; // 注意：arrayColLen 是指针，要解引用
        while (left <= right) { // 二分查找的循环条件是 left <= right
            int mid = left + (right - left) / 2; // 避免溢出
            if (array[i][mid] == target) {
                return true;
            } else if (array[i][mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
    }
    return false;
}
    
