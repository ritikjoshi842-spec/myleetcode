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
int prefix = 0;
void fx(TreeNode* root){
    if(!root){
        return;
    }
    fx(root->right);
    prefix = prefix + root->val;
    root->val = prefix;
    fx(root->left);
}
    TreeNode* convertBST(TreeNode* root) {
       prefix = 0;
       fx(root); 
       return root;
    }
};