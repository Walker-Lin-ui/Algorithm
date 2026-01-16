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
//给定一个二叉树的根节点root，想象自己站在它的右侧，按照从顶部到底部的顺序，返回从右侧所能看到的节点值。
//用深度优先搜索解决
class Solution{
public:
    vector<int> rightSideView(TreeNode *root){
        unordered_map<int, int> rightmostValueAtDepth;
        int max_depth = -1;

        stack<TreeNode *> nodeStack;
        stack<int> depthStack;//记录深度
        nodeStack.push(root);
        depthStack.push(0);

        while (!nodeStack.empty()){
            TreeNode *node = nodeStack.top();
            nodeStack.pop();
            int depth = depthStack.top();
            depthStack.pop();

            if (node != NULL){
                // 维护二叉树的最大深度
                max_depth = max(max_depth, depth);

                // 如果不存在对应深度的节点我们才插入
                if (rightmostValueAtDepth.find(depth) == rightmostValueAtDepth.end()){
                    rightmostValueAtDepth[depth] = node->val;
                }

                nodeStack.push(node->left);
                nodeStack.push(node->right);//后入先出 优先右边
                depthStack.push(depth + 1);
                depthStack.push(depth + 1);
            }
        }

        vector<int> rightView;
        for (int depth = 0; depth <= max_depth; ++depth){
            rightView.push_back(rightmostValueAtDepth[depth]);
        }

        return rightView;
    }
};