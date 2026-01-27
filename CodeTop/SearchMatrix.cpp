#include <bits/stdc++.h>
using namespace std;
//编写一个高效的算法来搜索 m x n 矩阵 matrix 中的一个目标值 target 。
//从左下角或右上角z字形查找
class Solution{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target){
        int m = matrix.size(), n = matrix[0].size();
        int x = 0, y = n - 1;
        while (x < m && y >= 0){
            if (matrix[x][y] == target){
                return true;
            }
            if (matrix[x][y] > target){
                --y;
            }else{
                ++x;
            }
        }
        return false;
    }
};