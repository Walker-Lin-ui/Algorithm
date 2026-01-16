#include <bits/stdc++.h>
using namespace std;
// 给你一个未排序的整数数组 nums ，请你找出其中没有出现的最小的正整数。 要求空间复杂度为O(1)
//法一：下标法
class Solution{
public:
    int firstMissingPositive(vector<int> &nums){
        int n = nums.size();
        for (int &num : nums){
            if (num <= 0){//将负数调至n+1 防止影响最终判断
                num = n + 1;
            }
        }
        for (int i = 0; i < n; ++i){
            int num = abs(nums[i]);//声明变量 abs防止下标溢出范围
            if (num <= n){
                nums[num - 1] = -abs(nums[num - 1]);
            }
        }
        for (int i = 0; i < n; ++i){
            if (nums[i] > 0){
                return i + 1;
            }
        }
        return n + 1;
    }
};

//法二：置换法 将每个在[1,N]范围内的数交换到正确的x-1位置。
class Solution{
public:
    int firstMissingPositive(vector<int> &nums){
        int n = nums.size();
        for (int i = 0; i < n; ++i){
            while (nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]){
                swap(nums[nums[i] - 1], nums[i]);
            }
        }
        for (int i = 0; i < n; ++i){
            if (nums[i] != i + 1){
                return i + 1;
            }
        }
        return n + 1;
    }
};