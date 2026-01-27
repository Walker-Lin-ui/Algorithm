#include <bits/stdc++.h>
using namespace std;
//给你一个整数数组nums，请你找出数组中乘积最大的非空连续子数组（该子数组中至少包含一个数字，并返回该子数组所对应的乘积。
//用动态规划解决
class Solution{
public:
    int maxProduct(vector<int> &nums){//要考虑负负得正的情况 故维护一个minF
        long maxF = nums[0], minF = nums[0], ans = nums[0];
        for (int i = 1; i < nums.size(); ++i){
            long mx = maxF, mn = minF;
            maxF = max(mx * nums[i], max((long)nums[i], mn * nums[i]));
            minF = min(mn * nums[i], min((long)nums[i], mx * nums[i]));
            if (minF < INT_MIN){
                minF = nums[i];
            }
            ans = max(maxF, ans);
        }
        return ans;
    }
};