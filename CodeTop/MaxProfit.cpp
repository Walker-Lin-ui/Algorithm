#include <bits/stdc++.h>
using namespace std;
//用动态规划求取最大利润
class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        int maxProfit = 0;
        int minPrice = prices[0];
        int n = prices.size();
        for (int i = 0; i < n; i++)
        {
            minPrice = min(minPrice, prices[i]);
            maxProfit = max(maxProfit, (prices[i] - minPrice));
        }
        return maxProfit;
    }
};
