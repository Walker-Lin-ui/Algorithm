#include <bits/stdc++.h>
using namespace std;
//给你一个整数数组 nums 和一个整数 k ，请你统计并返回 该数组中和为 k 的子数组的个数 。
//法一：前缀和+哈希表优化 pre[j−1]==pre[i]−k
class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        unordered_map<int, int> mp;
        mp[0] = 1;
        int count = 0, pre = 0;
        for (auto &x : nums){
            pre += x;
            if (mp.find(pre - k) != mp.end()){//未找到时 返回mp.end()
                count += mp[pre - k];
            }
            mp[pre]++;
        }
        return count;
    }
};

//法二：枚举
class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        const int n = nums.size();
        int count = 0;
        int arr[n];
        for (int i = 0; i < n; i++){
            arr[i] = nums[i];
        }
        for (int start = 0; start < nums.size(); ++start){
            int sum = 0;
            for (int end = start; end >= 0; --end){
                sum += arr[end];
                if (sum == k){
                    count++;
                }
            }
        }
        return count;
    }
};