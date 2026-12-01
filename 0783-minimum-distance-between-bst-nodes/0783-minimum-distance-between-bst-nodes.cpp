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
  void ino(TreeNode * root,vector<long long> & pass){
    if(root==nullptr){
        return ;
    }

    ino(root->left,pass);
    pass.push_back(root->val);
    ino(root->right,pass);
  }
    int minDiffInBST(TreeNode* root) {
        vector<long long> pass;
        ino(root,pass);
        long long mini = INT_MAX;
        for(int i =0; i <pass.size();i++){
          for(int j =i+1;j<pass.size();j++){
            mini=min(abs(pass[i]-pass[j]),mini);
          }
        }
        return mini;
    }
};