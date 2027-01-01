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
int max_sum = 0;
struct Info{
    int sum;
    int min_value;
    int max_value;
    bool is_bst;
};
Info fx(TreeNode* root){
    if(root==nullptr){
        return {0, INT_MAX, INT_MIN, true};
    }
    Info l = fx(root->left);
    Info r = fx(root->right);
    if(l.is_bst && r.is_bst && root->val>l.max_value && root->val<r.min_value){
        int x = l.sum + root->val + r.sum;
        max_sum = max(x, max_sum);
        int maxi = max(root->val, max(l.max_value, r.max_value));
        int mini = min(root->val, min(l.min_value, r.min_value));
        return {x, mini, maxi, true};
    }
    else{
        return {0, INT_MIN, INT_MAX, false};
    }
}
    int maxSumBST(TreeNode* root) {
        max_sum = 0;
        fx(root);
        return max_sum;
    }
};