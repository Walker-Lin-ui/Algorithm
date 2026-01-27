#include <bits/stdc++.h>
using namespace std;
//偷钱但不能偷相邻房屋，求最大金额
//用动态规划解决 dp[i]=max(dp[i−2]+nums[i],dp[i−1])
class Solution{
public:
    int rob(vector<int> &nums){
        if (nums.empty()){
            return 0;
        }
        int size = nums.size();
        if (size == 1){
            return nums[0];
        }
        vector<int> dp = vector<int>(size, 0);
        dp[0] = nums[0];
        dp[1] = max(nums[0], nums[1]);
        for (int i = 2; i < size; i++){
            dp[i] = max(dp[i - 2] + nums[i], dp[i - 1]);
        }
        return dp[size - 1];
    }
};

//用滚动数组精简空间
class Solution{
public:
    int rob(vector<int> &nums){
        if (nums.empty()){
            return 0;
        }
        int size = nums.size();
        if (size == 1){
            return nums[0];
        }
        int first = nums[0], second = max(nums[0], nums[1]);
        for (int i = 2; i < size; i++){
            int temp = second;
            second = max(first + nums[i], second);
            first = temp;
        }
        return second;
    }
};