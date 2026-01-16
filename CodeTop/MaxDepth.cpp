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
//给定一个二叉树 root ，返回其最大深度。
//法一：用dfs递归解决
class Solution{
public:
    int maxDepth(TreeNode *root){
        if (root == nullptr)
            return 0;
        return max(maxDepth(root->left), maxDepth(root->right)) + 1;
    }
};

//法二：bfs解决
class Solution{
public:
    int maxDepth(TreeNode *root){
        if (root == nullptr)
            return 0;
        queue<TreeNode *> Q;
        Q.push(root);
        int ans = 0;
        while (!Q.empty()){
            int sz = Q.size();
            while (sz > 0){
                TreeNode *node = Q.front();
                Q.pop();
                if (node->left)
                    Q.push(node->left);
                if (node->right)
                    Q.push(node->right);
                sz -= 1;
            }
            ans += 1;
        }
        return ans;
    }
};