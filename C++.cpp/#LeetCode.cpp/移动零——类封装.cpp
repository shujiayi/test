//类是抽象，对象是具体，要用类里面的函数，必须要创建对象，才能调用类函数
//没有成员，不需要给成员初始化，所以不用构造函数，进行初始化，C++会自动生成一个空的默认构造函数
//只有需要初始化成员变量时，才需要手写构造函数
#include<bits/stdc++.h>
using namespace std;
class Solution
{
public:
    void moveZeroes(vector<int>& nums) {
        int nonzeroidx=0;
        for (int i = 0; i <nums.size() ; i++)
        {
            if (nums[i]!=0)
            {
                nums[nonzeroidx++]=nums[i];
            }
        }
        for (int i = nonzeroidx; i <nums.size(); i++)
        {
            nums[i]=0;
        }
    }
    //return nums; 不写这个，因为是void类型
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Solution sol;//创建类对象，方便调用函数
    vector<int>nums1={0,0,0,1,2,3};
    sol.moveZeroes(nums1);
    for (int num:nums1)
    {
        cout<<num<<" ";
    }
    return 0;
}
