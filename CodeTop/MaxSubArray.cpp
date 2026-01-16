#include <bits/stdc++.h>
using namespace std;
// 给你一个整数数组 nums ，请你找出一个具有最大和的连续子数组（子数组最少包含一个元素），返回其最大和。
// 利用动态规划解决 我们用 f(i) 代表以第 i 个数结尾的「连续子数组的最大和」
class Solution{
public:
    int maxSubArray(vector<int> &nums){
        int pre = 0, maxAns = nums[0];
        for (const auto &x : nums){  //用于遍历容器中的所有元素
            pre = max(pre + x, x);
            maxAns = max(maxAns, pre);
        }
        return maxAns;
    }
};