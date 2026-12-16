/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
int maxlen=0;
int solve(TreeNode* root){
    if(root==NULL){
            return 0;
        }
        int leftheight=solve(root->left);
        int rightheight=solve(root->right);
        maxlen=max(maxlen,leftheight+rightheight);
        return 1+max(leftheight,rightheight);
}
    int diameterOfBinaryTree(TreeNode* root) {
        maxlen=0;
        solve(root);
        return maxlen;
    }
};
