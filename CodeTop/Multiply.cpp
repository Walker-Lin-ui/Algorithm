#include <bits/stdc++.h>
using namespace std;
//给定两个以字符串形式表示的非负整数num1和num2，返回num1和num2的乘积，它们的乘积也表示为字符串形式。
//法一：做乘法 使用数组代替字符串存储结果，则可以减少对字符串的操作
class Solution{
public:
    string multiply(string num1, string num2){
        if (num1 == "0" || num2 == "0"){
            return "0";
        }
        int m = num1.size(), n = num2.size();
        auto ansArr = vector<int>(m + n);
        for (int i = m - 1; i >= 0; i--){
            int x = num1.at(i) - '0';
            for (int j = n - 1; j >= 0; j--){
                int y = num2.at(j) - '0';
                ansArr[i + j + 1] += x * y;
            }
        }
        for (int i = m + n - 1; i > 0; i--){
            ansArr[i - 1] += ansArr[i] / 10;
            ansArr[i] %= 10;
        }
        //如果最高位为0，则舍弃
        int index = ansArr[0] == 0 ? 1 : 0;
        string ans;
        while (index < m + n){
            ans.push_back(ansArr[index]);
            index++;
        }
        for (auto &c : ans){//将int转为char
            c += '0';
        }
        return ans;
    }
};

//法二：竖式加法
class Solution{
public:
    string multiply(string num1, string num2){
        if (num1 == "0" || num2 == "0"){
            return "0";
        }
        string ans = "0";
        int m = num1.size(), n = num2.size();
        // 乘数拆分
        for (int i = n - 1; i >= 0; i--){
            string curr;
            int add = 0;
            for (int j = n - 1; j > i; j--){
                // 大于个位，末尾补零
                curr.push_back(0);
            }
            int y = num2.at(i) - '0';
            for (int j = m - 1; j >= 0; j--){
                int x = num1.at(j) - '0';
                int product = x * y + add;
                curr.push_back(product % 10);
                add = product / 10;
            }
            while (add != 0){
                curr.push_back(add % 10);
                add /= 10;
            }
            reverse(curr.begin(), curr.end()); // 翻转为正常数字
            for (auto &c : curr){ // 将int转为字符
                c += '0';
            }
            ans = addStrings(ans, curr);
        }
        return ans;
    }

    string addStrings(string &num1, string &num2){
        int i = num1.size() - 1, j = num2.size() - 1, add = 0;
        string ans;
        while (i >= 0 || j >= 0 || add != 0){
            int x = i >= 0 ? num1.at(i) - '0' : 0;
            int y = j >= 0 ? num2.at(j) - '0' : 0;
            int result = x + y + add;
            ans.push_back(result % 10);
            add = result / 10;
            i--;
            j--;
        }
        reverse(ans.begin(), ans.end());
        for (auto &c : ans){
            c += '0';
        }
        return ans;
    }
};