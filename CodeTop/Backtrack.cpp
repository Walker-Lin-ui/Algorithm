#include <bits/stdc++.h>
using namespace std;
//用递归回溯法输出数组的全排列结果
class Solution{
public:
    void backtrack(vector<vector<int>> &res, vector<int> &output, int first, int len){
        //所有数都填完了
        if (first == len){
            res.emplace_back(output); //在容器（如vector）的末尾直接构造元素
            return;
        }
        for (int i = first; i < len; ++i){
            //动态维护数组
            //swap(x,y)将x,y位置交换
            swap(output[i], output[first]);
            //继续递归填下一个数
            backtrack(res, output, first + 1, len);
            //撤销操作
            swap(output[i], output[first]);
        }
    }
    vector<vector<int>> permute(vector<int> &nums){
        vector<vector<int>> res;
        backtrack(res, nums, 0, (int)nums.size());
        return res;
    }
};