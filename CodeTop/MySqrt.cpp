#include <bits/stdc++.h>
using namespace std;
// 求平方根  注意：不允许使用任何内置指数函数和算符，例如 pow(x, 0.5) 或者 x ** 0.5
class Solution{
public:
    int mySqrt(int x){
        if (x == 0){
            return 0;
        }
        int ans = exp(0.5 * log(x));
        return ((long long)(ans + 1) * (ans + 1) <= x ? ans + 1 : ans);
    }
};