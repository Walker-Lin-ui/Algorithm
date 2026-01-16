#include <bits/stdc++.h>
using namespace std;
//用二维动态规划找到两个字符串最长字串
class Solution{
public:
    int longestCommonSubsequence(string text1, string text2){
        int m = text1.length(), n = text2.length();
        vector<vector<int>> dp(m + 1, vector<int>(n + 1));//创建二维动态数组做动态规划
        for (int i = 1; i <= m; i++){
            char c1 = text1.at(i - 1);//取出字符
            for (int j = 1; j <= n; j++){
                char c2 = text2.at(j - 1);
                if (c1 == c2){
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                }
                else{
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }
        return dp[m][n];
    }
};