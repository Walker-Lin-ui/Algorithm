#include <bits/stdc++.h>
using namespace std;
//求最长回文子串
class Solution{
public:
    string longestPalindrome(string s){
        int begin = 0, n = s.size(), len = 0;
        for (int i = 0; i < n; i++){
            // 处理奇数
            int left = i, right = i;
            while (left >= 0 && right < n && s[left] == s[right]){
                left--, right++;
            }
            if (right - left - 1 > len){
                begin = left + 1;
                len = right - left - 1;
            }

            // 处理偶数
            left = i, right = i + 1;
            while (left >= 0 && right < n && s[left] == s[right]){
                left--, right++;
            }
            if (right - left - 1 > len){
                begin = left + 1;
                len = right - left - 1;
            }
        }
        return s.substr(begin, len);
    }
};