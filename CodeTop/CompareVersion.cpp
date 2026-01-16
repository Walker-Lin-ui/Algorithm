#include <bits/stdc++.h>
using namespace std;
//比较两个版本号的大小
//法一：字符串分割
class Solution{
public:
    int compareVersion(string version1, string version2){
        vector<int> v1, v2;
        stringstream s1(version1), s2(version2);
        string tmp;
        while (getline(s1, tmp, '.')){ //从输入流中读取一整行文本，可包含空格，直到遇到指定的分隔符
            v1.push_back(stoi(tmp));
        }
        while (getline(s2, tmp, '.')){
            v2.push_back(stoi(tmp)); //stoi()将字符串转换为整数类型
        }
        while (v1.size() < v2.size()){
            v1.push_back(0);
        }
        while (v2.size() < v1.size()){
            v2.push_back(0);
        }
        return v1 < v2 ? -1 : (v1 > v2 ? 1 : 0);
    }
};
//法二：双指针，立即比较
class Solution{
public:
    int compareVersion(string version1, string version2){
        int n = version1.length(), m = version2.length();
        int i = 0, j = 0;
        while (i < n || j < m){
            long long x = 0;
            for (; i < n && version1[i] != '.'; ++i){
                x = x * 10 + version1[i] - '0';
            }
            ++i; // 跳过点号
            long long y = 0;
            for (; j < m && version2[j] != '.'; ++j){
                y = y * 10 + version2[j] - '0';
            }
            ++j; // 跳过点号
            if (x != y){
                return x > y ? 1 : -1;
            }
        }
        return 0;
    }
};