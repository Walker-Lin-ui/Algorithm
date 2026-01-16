// 假设你正在爬楼梯。需要 n 阶你才能到达楼顶。每次你可以爬 1 或 2 个台阶。你有多少种不同的方法可以爬到楼顶 
// 利用动态规划解决斐波那契数列 f(n)=f(n-1)+f(n-2)
class Solution{
public:
    int climbStairs(int n){
        int p = 0, q = 0, r = 1;
        for (int i = 1; i <= n; ++i){
            p = q;
            q = r;
            r = p + q;
        }
        return r;
    }
};