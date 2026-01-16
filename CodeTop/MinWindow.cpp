#include <bits/stdc++.h>
using namespace std;
//给定两个字符串s和t，长度分别是m和n，返回s中的最短窗口子串，使得该子串包含t中的每一个字符（包括重复字符）。
//用滑动窗口解决
class Solution{
public:
    string minWindow(string s, string t){
        int cnt[128]{};
        int less = 0; //初始化less为t中的不同字母个数
        for (char c : t){
            if (cnt[c] == 0){
                less++; // 有 less 种字母的出现次数 < t 中的字母出现次数
            }
            cnt[c]++;
        }

        int m = s.size();
        int ans_left = -1, ans_right = m;
        int left = 0;
        for (int right = 0; right < m; right++){ // 移动子串右端点
            char c = s[right]; // 右端点字母
            cnt[c]--;          // 右端点字母移入子串
            if (cnt[c] == 0){
                // 原来窗口内 c 的出现次数比 t 的少，现在一样多
                less--;
            }
            while (less == 0){ // 涵盖：所有字母的出现次数都是 >=
                if (right - left < ans_right - ans_left){ // 找到更短的子串
                    ans_left = left; // 记录此时的左右端点
                    ans_right = right;
                }
                char x = s[left]; // 左端点字母
                if (cnt[x] == 0){ // 意味着窗口内字母 x 的出现次数和 t 的一样多。
                    // x 移出窗口之前，检查出现次数，
                    // 如果窗口内 x 的出现次数和 t 一样，
                    // 那么 x 移出窗口后，窗口内 x 的出现次数比 t 的少
                    less++;
                }
                cnt[x]++; // 左端点字母移出子串
                left++;
            }
        }
        return ans_left < 0 ? "" : s.substr(ans_left, ans_right - ans_left + 1);
    }
};