#include <bits/stdc++.h>
using namespace std;
// 请你合并所有重叠的区间，并返回 一个不重叠的区间数组
class Solution{
public:
    vector<vector<int>> merge(vector<vector<int>> &intervals){
        if (intervals.size() == 0){
            return {};
        }
        sort(intervals.begin(), intervals.end());//默认按左端点排序
        vector<vector<int>> merged;
        for (int i = 0; i < intervals.size(); ++i){
            int L = intervals[i][0], R = intervals[i][1];
            if (!merged.size() || merged.back()[1] < L){
                merged.push_back({L, R});
            }
            else{
                merged.back()[1] = max(merged.back()[1], R);
            }
        }
        return merged;
    }
};