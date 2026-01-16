#include <bits/stdc++.h>
using namespace std;
//将字符串转换成一个 32 位有符号整数
//法一：用自动机解决 使用于处理字符串的情况，避免代码臃肿
class Automaton{
    string state = "start";
    unordered_map<string, vector<string>> table = {
        {"start", {"start", "signed", "in_number", "end"}},
        {"signed", {"end", "end", "in_number", "end"}},
        {"in_number", {"end", "end", "in_number", "end"}},
        {"end", {"end", "end", "end", "end"}}};

    int get_col(char c){//判断为何种状态
        if (isspace(c))
            return 0;
        if (c == '+' or c == '-')
            return 1;
        if (isdigit(c))
            return 2;
        return 3;
    }

public:
    int sign = 1;
    long long ans = 0;

    void get(char c){
        state = table[state][get_col(c)];
        if (state == "in_number"){
            ans = ans * 10 + c - '0';
            // 判断并处理超出范围的情况
            ans = sign == 1 ? min(ans, (long long)INT_MAX) : min(ans, -(long long)INT_MIN);
        }
        else if (state == "signed")//== ? : 的优先级大于=
            sign = c == '+' ? 1 : -1;
    }
};

class Solution{
public:
    int myAtoi(string str){
        Automaton automaton;
        for (char c : str)
            automaton.get(c);
        return automaton.sign * automaton.ans;
    }
};

//法二：
class Solution{
public:
    int myAtoi(string s){
        int i = 0, n = s.size();
        int sign = 1;      // 符号：1为正，-1为负
        long long res = 0; // 用long long避免中间溢出

        // 1. 跳过前导空格
        while (i < n && s[i] == ' '){
            i++;
        }

        // 2. 处理符号
        if (i < n && (s[i] == '+' || s[i] == '-')){
            sign = (s[i] == '-') ? -1 : 1;
            i++;
        }

        // 3. 转换数字并判断溢出
        while (i < n && isdigit(s[i])){
            int digit = s[i] - '0';
            // 检查溢出 若res*10会溢出 则先比较res和INT_MAX / 10的大小情况
            if (res > INT_MAX / 10 || (res == INT_MAX / 10 && digit > 7)){
                return (sign == 1) ? INT_MAX : INT_MIN;
            }
            res = res * 10 + digit;
            i++;
        }

        return res * sign;
    }
};