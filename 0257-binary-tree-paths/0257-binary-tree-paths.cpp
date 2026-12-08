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
void fx(TreeNode* root, vector<string> &res, string &s){
    if(root==nullptr){
        return;
    }
    int len = s.size();
    s = s + to_string(root->val);
    if(root->left==nullptr and root->right==nullptr){
        res.push_back(s);
    }
    else{
        s = s + "->";
        fx(root->left, res, s);
        fx(root->right, res, s);

    }
    s.resize(len);
}
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> res;
        string s;
        fx(root, res, s);
        return res;
    }
};