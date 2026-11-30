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

  void in(TreeNode* root,vector<int> &inor){
    if(root==nullptr){
        return;
    }
      in(root->left,inor);
      inor.push_back(root->val);
      in(root->right,inor);

  }
    vector<int> findMode(TreeNode* root) {
        map<int,int> mp;

        vector<int> inor;
        in(root,inor);
        for( int c : inor){
            mp[c]++;
        }
        int max=INT_MIN;
        
        vector<int> res;
        auto it=mp.begin();

        while(it!=mp.end()){
            if(max<it->second){
                max=it->second;
                
                res.clear();
                 res.push_back(it->first);
            }
            else if(max==it->second){
                res.push_back(it->first);
            }
            it++;
        }

       
        return res;

    }
};