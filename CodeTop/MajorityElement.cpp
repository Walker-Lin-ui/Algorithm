#include <bits/stdc++.h>
using namespace std;
//给定一个大小为 n 的数组 nums ，返回其中的多数元素。多数元素是指在数组中出现次数 大于 ⌊ n/2 ⌋ 的元素。
//法一：用哈希表解决
class Solution{
public:
    int majorityElement(vector<int> &nums){
        unordered_map<int, int> counts;
        int majority = 0, cnt = 0;
        for (int num : nums){
            ++counts[num];
            if (counts[num] > cnt){
                majority = num;
                cnt = counts[num];
            }
        }
        return majority;
    }
};

//法二：摩尔投票法
class Solution{
public:
    int majorityElement(vector<int> &nums){
        // 常见三种解法：哈希表、数组排序中点为众数、摩尔投票法
        // 摩尔投票：设众数为x，若num=x则票数+1，否则-1，当票数=0时说明前一段众数和非众数抵消，因此重新选择众数
        int x, vote = 0;
        for (int num : nums){
            if (vote == 0)
                x = num;
            if (x == num)
                vote++;
            else
                vote--;
        }
        return x;
    }
};