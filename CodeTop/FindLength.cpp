#include <bits/stdc++.h>
using namespace std;
//给两个整数数组nums1和nums2 ，返回两个数组中公共的 、长度最长的子数组的长度 。
//法一：动态规划
class Solution{
public:
    int findLength(vector<int> &A, vector<int> &B){
        int n = A.size(), m = B.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        int ans = 0;
        for (int i = n - 1; i >= 0; i--){
            for (int j = m - 1; j >= 0; j--){
                dp[i][j] = A[i] == B[j] ? dp[i + 1][j + 1] + 1 : 0;
                ans = max(ans, dp[i][j]);
            }
        }
        return ans;
    }
};

//法二：滑动窗口
class Solution{
public:
    int maxLength(vector<int> &A, vector<int> &B, int addA, int addB, int len){
        int ret = 0, k = 0;
        for (int i = 0; i < len; i++){
            if (A[addA + i] == B[addB + i]){
                k++;
            }else{
                k = 0;
            }
            ret = max(ret, k);
        }
        return ret;
    }
    int findLength(vector<int> &A, vector<int> &B){
        int n = A.size(), m = B.size();
        int ret = 0;
        for (int i = 0; i < n; i++){
            int len = min(m, n - i);
            int maxlen = maxLength(A, B, i, 0, len);
            ret = max(ret, maxlen);
        }
        for (int i = 0; i < m; i++){
            int len = min(n, m - i);
            int maxlen = maxLength(A, B, 0, i, len);
            ret = max(ret, maxlen);
        }
        return ret;
    }
};