#include <bits/stdc++.h>
using namespace std;
//数字n代表生成括号的对数，请你设计一个函数，用于能够生成所有可能的并且有效的括号组合。
//法一：暴力递归所有可能 再判断
class Solution{
    bool valid(const string &str){
        int balance = 0;
        for (char c : str){
            if (c == '('){
                ++balance;
            }
            else{
                --balance;
            }
            if (balance < 0){
                return false;
            }
        }//因为递归先(后)，所以不用考虑最终balance>0的情况
        return balance == 0;
    }

    void generate_all(string &current, int n, vector<string> &result){
        if (n == current.size()){
            if (valid(current)){
                result.push_back(current);
            }
            return;
        }
        current += '(';
        generate_all(current, n, result);
        current.pop_back();
        current += ')';
        generate_all(current, n, result);
        current.pop_back();
    }

public:
    vector<string> generateParenthesis(int n){
        vector<string> result;
        string current;
        generate_all(current, n * 2, result);
        return result;
    }
};
//法二：回溯法优化递归，如果左括号数量不大于 n，我们可以放一个左括号。如果右括号数量小于左括号的数量，我们可以放一个右括号。
class Solution{
    void backtrack(vector<string> &ans, string &cur, int open, int close, int n){
        if (cur.size() == n * 2){
            ans.push_back(cur);
            return;
        }
        if (open < n){
            cur.push_back('(');
            backtrack(ans, cur, open + 1, close, n);
            cur.pop_back();
        }
        if (close < open){
            cur.push_back(')');
            backtrack(ans, cur, open, close + 1, n);
            cur.pop_back();
        }
    }

public:
    vector<string> generateParenthesis(int n){
        vector<string> result;
        string current;
        backtrack(result, current, 0, 0, n);
        return result;
    }
};