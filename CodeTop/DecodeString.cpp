#include <bits/stdc++.h>
using namespace std;
// 给定一个经过编码的字符串，返回它解码后的字符串。输入：s = "3[a2[c]]" 输出： "accaccacc" 
//法一：用栈操作
class Solution{
public:
    string getDigits(string &s, size_t &ptr){ // 取出数字
        string ret = "";
        while (isdigit(s[ptr])){
            ret.push_back(s[ptr++]);
        }
        return ret;
    }

    string getString(vector<string> &v){ // 将数组拼接回字符串
        string ret;
        for (const auto &s : v){
            ret += s;
        }
        return ret;
    }

    string decodeString(string s){
        vector<string> stk;
        size_t ptr = 0;

        while (ptr < s.size()){
            char cur = s[ptr];
            if (isdigit(cur)){
                // 获取一个数字并进栈
                string digits = getDigits(s, ptr);
                stk.push_back(digits);
            }else if (isalpha(cur) || cur == '['){
                // 获取一个字母并进栈
                stk.push_back(string(1, s[ptr++]));
            }else{//']'的情况
                ++ptr;
                vector<string> sub;
                while (stk.back() != "["){
                    sub.push_back(stk.back());
                    stk.pop_back();
                }
                reverse(sub.begin(), sub.end()); // 翻转为正常顺序
                // 左括号出栈
                stk.pop_back();
                // 此时栈顶为当前 sub 对应的字符串应该出现的次数
                int repTime = stoi(stk.back());
                stk.pop_back();
                string t, o = getString(sub);
                // 构造字符串
                while (repTime--)
                    t += o;
                // 将构造好的字符串入栈
                stk.push_back(t);
            }
        }

        return getString(stk);
    }
};