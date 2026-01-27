#include <bits/stdc++.h>
using namespace std;
//给定一组非负整数 nums，重新排列每个数的顺序（每个数不可拆分）使之组成一个最大的整数。返回字符串
class Solution{
public:
    string largestNumber(vector<int> &nums){
        vector<string> strs;
        for (int num : nums)
            strs.push_back(to_string(num));

        sort(strs.begin(), strs.end(), [](const string &s1, const string &s2)
             { return s1 + s2 > s2 + s1; });

        string ret;
        for (string &s : strs)
            ret += s;
        return ret[0] == '0' ? "0" : ret;
    }
};