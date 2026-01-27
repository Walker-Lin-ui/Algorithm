#include <bits/stdc++.h>
using namespace std;
//一个机器人位于一个 m x n 网格的左上角,走到右下角一共有多少路径
//法一：组合数学:(m+n-2)!/(m-1)!*(n-1)!
class Solution{
public:
    int uniquePaths(int m, int n){
        long long ans = 1;
        for (int x = n, y = 1; y < m; ++x, ++y){
            ans = ans * x / y;
        }
        return ans;
    }
};

//法二：动态规划 f(i,j)=f(i−1,j)+f(i,j−1) 且用滚动数组代替二维数组
class Solution{
public:
    int uniquePaths(int m, int n){
        vector<int> f(n, 1);
        for (int i = 1; i < m; ++i){
            for (int j = 1; j < n; ++j){
                f[j] += f[j - 1];
            }
        }
        return f[n - 1];
    }
};

//法三：动态规划 f(i,j)=f(i−1,j)+f(i,j−1)
class Solution{
public:
    int uniquePaths(int m, int n){
        vector<vector<int>> f(m, vector<int>(n));
        for (int i = 0; i < m; ++i){
            f[i][0] = 1;
        }
        for (int j = 0; j < n; ++j){
            f[0][j] = 1;
        }
        for (int i = 1; i < m; ++i){
            for (int j = 1; j < n; ++j){
                f[i][j] = f[i - 1][j] + f[i][j - 1];
            }
        }
        return f[m - 1][n - 1];
    }
};