#include <bits/stdc++.h>
using namespace std;
//树的层序遍历
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution{
public:
    vector<vector<int>> levelOrder(TreeNode *root){
        vector<vector<int>> ret;
        if (!root){
            return ret;
        }

        queue<TreeNode *> q;
        q.push(root);
        while (!q.empty()){
            int currentLevelSize = q.size();
            ret.push_back(vector<int>()); // 向一个二维向量 ret 中添加一个空的一维整数向量
            for (int i = 1; i <= currentLevelSize; ++i){
                auto node = q.front();
                q.pop();
                ret.back().push_back(node->val);
                if (node->left)
                    q.push(node->left);
                if (node->right)
                    q.push(node->right);
            }
        }

        return ret;
    }
};