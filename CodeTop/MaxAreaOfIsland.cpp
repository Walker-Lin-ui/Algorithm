#include <bits/stdc++.h>
using namespace std;
// 给你一个大小为 m x n 的二进制矩阵 grid 。计算并返回 grid 中最大的岛屿面积。如果没有岛屿，则返回面积为 0 。
//法一：深度优先搜索
class Solution{
    int dfs(vector<vector<int>> &grid, int cur_i, int cur_j){
        if (cur_i < 0 || cur_j < 0 || cur_i == grid.size() || cur_j == grid[0].size() || grid[cur_i][cur_j] != 1){
            return 0;
        }
        grid[cur_i][cur_j] = 0;//是1 置0防止对后续干扰
        int di[4] = {0, 0, 1, -1};
        int dj[4] = {1, -1, 0, 0};
        int ans = 1;
        for (int index = 0; index != 4; ++index){
            int next_i = cur_i + di[index], next_j = cur_j + dj[index];
            ans += dfs(grid, next_i, next_j);
        }
        return ans;
    }

public:
    int maxAreaOfIsland(vector<vector<int>> &grid){
        int ans = 0;
        for (int i = 0; i != grid.size(); ++i){
            for (int j = 0; j != grid[0].size(); ++j){
                ans = max(ans, dfs(grid, i, j));
            }
        }
        return ans;
    }
};

//法二：广度优先搜索
class Solution{
public:
    int maxAreaOfIsland(vector<vector<int>> &grid){
        int ans = 0;
        for (int i = 0; i != grid.size(); ++i){
            for (int j = 0; j != grid[0].size(); ++j){
                int cur = 0;
                queue<int> queuei;
                queue<int> queuej;
                queuei.push(i);
                queuej.push(j);
                while (!queuei.empty()){
                    int cur_i = queuei.front(), cur_j = queuej.front();
                    queuei.pop();
                    queuej.pop();
                    if (cur_i < 0 || cur_j < 0 || cur_i == grid.size() || cur_j == grid[0].size() 
                    || grid[cur_i][cur_j] != 1){
                        continue;
                    }
                    ++cur;
                    grid[cur_i][cur_j] = 0;
                    int di[4] = {0, 0, 1, -1};
                    int dj[4] = {1, -1, 0, 0};
                    for (int index = 0; index != 4; ++index){
                        int next_i = cur_i + di[index], next_j = cur_j + dj[index];
                        queuei.push(next_i);
                        queuej.push(next_j);
                    }
                }
                ans = max(ans, cur);
            }
        }
        return ans;
    }
};