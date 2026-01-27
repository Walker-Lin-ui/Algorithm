#include <bits/stdc++.h>
using namespace std;
//给你一个字符串表达式 s ，请你实现一个基本计算器来计算并返回它的值。
//用栈解决 加减压入栈 乘除取出栈顶值运算后替换
class Solution{
public:
    int calculate(string s){
        vector<int> stk;
        char preSign = '+';
        int num = 0;
        int n = s.length();
        for (int i = 0; i < n; ++i){
            if (isdigit(s[i])){
                num = num * 10 + int(s[i] - '0');
            }
            if (!isdigit(s[i]) && s[i] != ' ' || i == n - 1){
                switch (preSign){
                case '+':
                    stk.push_back(num);
                    break;
                case '-':
                    stk.push_back(-num);
                    break;
                case '*':
                    stk.back() *= num;
                    break;
                default:
                    stk.back() /= num;
                }
                preSign = s[i];
                num = 0;
            }
        }
        return accumulate(stk.begin(), stk.end(), 0);//栈内元素加和
    }
};