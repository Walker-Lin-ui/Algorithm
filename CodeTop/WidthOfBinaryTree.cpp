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
using ULL = unsigned long long;
//给你一棵二叉树的根节点 root ，返回树的 最大宽度 。
//用深度优先搜索解决
class Solution{
public:
    int widthOfBinaryTree(TreeNode *root){
        unordered_map<int, ULL> levelMin;
        //[&]表示按引用捕获当前作用域中所有可见的外部变量
        function<ULL(TreeNode *, int, ULL)> dfs = [&](TreeNode *node, int depth, ULL index) -> ULL{
            if (node == nullptr){
                return 0LL;
            }
            if (!levelMin.count(depth)){ //第一次搜索到该层
                levelMin[depth] = index; //每一层最先访问到的节点会是最左边的节点，即每一层编号的最小值
            }
            return max({index - levelMin[depth] + 1LL, dfs(node->left, depth + 1, index * 2), 
                dfs(node->right, depth + 1, index * 2 + 1)});
        };
        return dfs(root, 1, 1LL);
    }
};