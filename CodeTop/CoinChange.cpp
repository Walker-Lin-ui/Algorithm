#include <bits/stdc++.h>
using namespace std;
// 计算并返回可以凑成总金额所需的 最少的硬币个数
// 法一：动态规划 F(i)=minj=0…n−1F(i−cj) +1 自下而上
class Solution{
public:
    int coinChange(vector<int> &coins, int amount){
        int Max = amount + 1;
        //第一个参数amount+1表示vector的大小，第二个参数Max表示每个元素的初始值,保证会被min()判断
        vector<int> dp(amount + 1, Max); 
        dp[0] = 0;
        for (int i = 1; i <= amount; ++i){
            for (int j = 0; j < (int)coins.size(); ++j){
                if (coins[j] <= i){
                    dp[i] = min(dp[i], dp[i - coins[j]] + 1);
                }
            }
        }
        return dp[amount] > amount ? -1 : dp[amount];
    }
};

//法二：自上而下递归 
class Solution{
    vector<int> count;
    int dp(vector<int> &coins, int rem){
        if (rem < 0)
            return -1;
        if (rem == 0)
            return 0;
        if (count[rem - 1] != 0) //dp避免重复计算
            return count[rem - 1];
        int Min = INT_MAX;
        for (int coin : coins){
            int res = dp(coins, rem - coin);
            if (res >= 0 && res < Min){
                Min = res + 1;
            }
        }
        count[rem - 1] = Min == INT_MAX ? -1 : Min;
        return count[rem - 1];
    }

public:
    int coinChange(vector<int> &coins, int amount){
        if (amount < 1)
            return 0;
        count.resize(amount);//设置数组大小
        return dp(coins, amount);
    }
};