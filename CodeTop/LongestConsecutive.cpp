#include <bits/stdc++.h>
using namespace std;
//给定一个未排序的整数数组 nums ，找出数字连续的最长序列（不要求序列元素在原数组中连续）的长度。
//用哈希表解决
class Solution{
public:
    int longestConsecutive(vector<int> &nums){
        unordered_set<int> num_set;
        for (const int &num : nums){
            num_set.insert(num);
        }

        int longestStreak = 0;

        for (const int &num : num_set){
            if (!num_set.count(num - 1)){//只有无前序数字才进入内循环，优化算法
                int currentNum = num;
                int currentStreak = 1;

                while (num_set.count(currentNum + 1)){
                    currentNum += 1;
                    currentStreak += 1;
                }

                longestStreak = max(longestStreak, currentStreak);
            }
        }

        return longestStreak;
    }
};