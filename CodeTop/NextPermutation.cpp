#include <bits/stdc++.h>
using namespace std;
//数组全排序后升序排序，给出一个排序的下一个排序，若最大，下一个为最小
class Solution{
public:
    void nextPermutation(vector<int> &nums){
        int i = nums.size() - 2;
        //从后往前 找到第一个升序
        while (i >= 0 && nums[i] >= nums[i + 1]){
            i--;
        }
        if (i >= 0){
            int j = nums.size() - 1;
            //再次总后往前，将最小的较大值和较小值交换
            while (j >= 0 && nums[i] >= nums[j]){
                j--;
            }
            swap(nums[i], nums[j]);
        }
        //互换后，将降序反转为升序，实现最小最大值，即下一个排序
        reverse(nums.begin() + i + 1, nums.end());
    }
};