#include <bits/stdc++.h>
using namespace std;
//给你一个整数数组nums ，数组中的元素互不相同。返回该数组所有可能的子集（幂集）。
//法一：迭代法实现子集枚举
class Solution{
public:
    vector<int> t;
    vector<vector<int>> ans;

    vector<vector<int>> subsets(vector<int> &nums){
        int n = nums.size();
        for (int mask = 0; mask < (1 << n); ++mask){//1<<n等价于2^n
            t.clear();
            for (int i = 0; i < n; ++i){
                if (mask & (1 << i)){//&表示按位与操作。用于检查一个整数的二进制表示中，特定位（第i位）是否为1
                    t.push_back(nums[i]);
                }
            }
            ans.push_back(t);
        }
        return ans;
    }
};

//法二：递归法实现子集枚举
class Solution{
public:
    vector<int> t;
    vector<vector<int>> ans;

    void dfs(int cur, vector<int> &nums){
        if (cur == nums.size()){
            ans.push_back(t);
            return;
        }
        t.push_back(nums[cur]);//表示加入的情况
        dfs(cur + 1, nums);
        t.pop_back();//表示不加入的情况
        dfs(cur + 1, nums);
    }

    vector<vector<int>> subsets(vector<int> &nums){
        dfs(0, nums);
        return ans;
    }
};