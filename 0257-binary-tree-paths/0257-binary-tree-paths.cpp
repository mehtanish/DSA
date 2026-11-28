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

    void fpath(TreeNode* root, vector<string> &ans, string a){
        if(root->left==nullptr&&root->right==nullptr){
            ans.push_back(a);
            return ;
        }
        if(root->left)
        fpath( root->left, ans,a+"->"+to_string(root->left->val));
        if(root->right)
        fpath( root->right, ans,a+"->"+to_string(root->right->val) );
    }
    vector<string> binaryTreePaths(TreeNode* root) {
         vector<string> ans;
         string a=to_string(root->val);
         fpath(root, ans,  a);
         return ans;
    }
};