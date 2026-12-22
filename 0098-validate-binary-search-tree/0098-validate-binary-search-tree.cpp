/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void intr(TreeNode* root, vector<int>& c) {
        if (root == nullptr) {
            return;
        }
        intr(root->left, c);

        c.push_back(root->val);
        intr(root->right, c);
    }
    bool isValidBST(TreeNode* root) {
        vector<int> c;
        intr(root, c);
        for (int i = 1; i < c.size(); i++) {
            if (c[i] <= c[i - 1]) {
                return false;
            }
        }
        if (is_sorted(c.begin(), c.end())) {
            return true;
        }
        return false;
    }
};