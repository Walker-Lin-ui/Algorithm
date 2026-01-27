#include <bits/stdc++.h>
using namespace std;
//给定一个数组 nums，编写一个函数将所有 0 移动到数组的末尾，同时保持非零元素的相对顺序。
//用双指针解决
class Solution{
public:
    void moveZeroes(vector<int> &nums){
        int n = nums.size(), left = 0, right = 0;
        while (right < n){
            if (nums[right]){
                swap(nums[left], nums[right]);
                left++;
            }
            right++;
        }
    }
};