#include <bits/stdc++.h>
using namespace std;
// 滑动窗口解决无重复字符的最长子串
class Solution
{
public:
    int lengthOfLongestSubstring(string s){
        int n = s.size();
        int len = 0;
        int hash[128] = {0}; // 使用数组模拟hash表
        // 遇到重复的不需要让right回退了，让left跳过重复的字符之后，再处理right即可
        for (int left = 0, right = 0; right < n; right++)
        {
            hash[s[right]]++; // 进入窗口

            while (hash[s[right]] > 1) // 判断
            {
                // 大于1说明出现重复了
                hash[s[left++]]--; // 出窗口
            }
            len = max(len, right - left + 1); // 更新结果
        }
        return len;
    }
};