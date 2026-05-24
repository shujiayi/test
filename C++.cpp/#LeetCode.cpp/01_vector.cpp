//数组串联
//vector向量
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2 * n);
        for(int i = 0; i < n; i++){
            ans[i] = nums[i];
            ans[i + n] = nums[i];
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1,2,1};
    vector<int> ans1 = sol.getConcatenation(nums1);
    
    for(int n : ans1){
        cout << n << " "; // 修复了多余的<
    }
    return 0;
}