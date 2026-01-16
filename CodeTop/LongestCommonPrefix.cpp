#include <bits/stdc++.h>
using namespace std;
//查找字符串数组中的最长公共前缀。
//法一：纵向扫描
class Solution{
public:
    string longestCommonPrefix(vector<string> &strs){
        if (!strs.size()){
            return "";
        }
        int length = strs[0].size();
        int count = strs.size();
        for (int i = 0; i < length; ++i){
            char c = strs[0][i];
            for (int j = 1; j < count; ++j){
                if (i == strs[j].size() || strs[j][i] != c){
                    return strs[0].substr(0, i);
                }
            }
        }
        return strs[0];
    }
};

//法二：分治 四个拆成两两比对
class Solution{
public:
    string longestCommonPrefix(vector<string> &strs){
        if (!strs.size()){
            return "";
        }else{
            return longestCommonPrefix(strs, 0, strs.size() - 1);
        }
    }

    string longestCommonPrefix(const vector<string> &strs, int start, int end){
        if (start == end){
            return strs[start];
        }else{
            int mid = (start + end) / 2;
            string lcpLeft = longestCommonPrefix(strs, start, mid);
            string lcpRight = longestCommonPrefix(strs, mid + 1, end);
            return commonPrefix(lcpLeft, lcpRight);
        }
    }

    string commonPrefix(const string &lcpLeft, const string &lcpRight){
        int minLength = min(lcpLeft.size(), lcpRight.size());
        for (int i = 0; i < minLength; ++i){
            if (lcpLeft[i] != lcpRight[i]){
                return lcpLeft.substr(0, i);
            }
        }
        return lcpLeft.substr(0, minLength);//全相等，全返回
    }
};