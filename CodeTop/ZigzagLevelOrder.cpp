#include <bits/stdc++.h>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
//给你二叉树的根节点root返回其节点值的锯齿形层序遍历（即先从左往右,再从右往左进行下一层遍历,以此类推，
//层与层之间交替进行）
class Solution{
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode *root){
        vector<vector<int>> ans;
        if (!root){
            return ans;
        }

        queue<TreeNode *> nodeQueue;//存放每层树节点的队列
        nodeQueue.push(root);
        bool isOrderLeft = true;

        while (!nodeQueue.empty()){
            deque<int> levelList;
            int size = nodeQueue.size();
            for (int i = 0; i < size; ++i){
                auto node = nodeQueue.front();
                nodeQueue.pop();
                if (isOrderLeft){
                    levelList.push_back(node->val); //如果从左至右，我们每次将被遍历到的元素插入至双端队列的末尾。
                }
                else{
                    levelList.push_front(node->val); //如果从右至左，我们每次将被遍历到的元素插入至双端队列的头部。
                }
                if (node->left){
                    nodeQueue.push(node->left);
                }
                if (node->right){
                    nodeQueue.push(node->right);
                }
            }
            ans.emplace_back(vector<int>{levelList.begin(), levelList.end()});//存放最终答案的二维动态数组
            isOrderLeft = !isOrderLeft;//实现蛇形层序遍历
        }

        return ans;
    }
};