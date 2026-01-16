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
//判断该树中是否存在根节点到叶子节点的路径，这条路径上所有节点值相加等于目标和 targetSum
//法一：递归
class Solution{
public:
    bool hasPathSum(TreeNode *root, int sum){
        if (root == nullptr){
            return false;
        }
        if (root->left == nullptr && root->right == nullptr){
            return sum == root->val;
        }
        return hasPathSum(root->left, sum - root->val) ||
               hasPathSum(root->right, sum - root->val);
    }
};

//法二：广度优先搜索
class Solution{
public:
    bool hasPathSum(TreeNode *root, int sum){
        if (root == nullptr){
            return false;
        }
        queue<TreeNode *> que_node;
        queue<int> que_val;
        que_node.push(root);
        que_val.push(root->val);
        while (!que_node.empty()){
            TreeNode *now = que_node.front();
            int temp = que_val.front();
            que_node.pop();
            que_val.pop();
            if (now->left == nullptr && now->right == nullptr){
                if (temp == sum){
                    return true;
                }
                continue;
            }
            if (now->left != nullptr){
                que_node.push(now->left);
                que_val.push(now->left->val + temp);
            }
            if (now->right != nullptr){
                que_node.push(now->right);
                que_val.push(now->right->val + temp);
            }
        }
        return false;
    }
};