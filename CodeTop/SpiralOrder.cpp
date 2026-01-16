#include <bits/stdc++.h>
using namespace std;
//用模拟按螺旋返回矩阵的数
class Solution{
private:
    static constexpr int directions[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};//按→↓←↑的顺时针顺序螺旋

public:
    vector<int> spiralOrder(vector<vector<int>> &matrix){
        if (matrix.size() == 0 || matrix[0].size() == 0){
            return {};
        }

        int rows = matrix.size(), columns = matrix[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(columns));//标记是否已经访问
        int total = rows * columns;
        vector<int> order(total);//存储按螺旋返回的数

        int row = 0, column = 0;
        int directionIndex = 0;
        for (int i = 0; i < total; i++){
            order[i] = matrix[row][column];
            visited[row][column] = true;
            //0行 1列 按原方向前进 看是否可行
            int nextRow = row + directions[directionIndex][0], nextColumn = column + directions[directionIndex][1];
            if (nextRow < 0 || nextRow >= rows || nextColumn < 0 || nextColumn >= columns || visited[nextRow][nextColumn]){
                //若越界，换方向
                directionIndex = (directionIndex + 1) % 4;
            }
            //判断完后 再给实际下一步做+1
            row += directions[directionIndex][0];
            column += directions[directionIndex][1];
        }
        return order;
    }
};