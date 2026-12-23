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
    // int max = 0;
    int count = 0;
    void solve(TreeNode* root,int max1){
        if(root == nullptr){
            return;
        }
        if(root->val >= max1){
            count++;
        }
        max1 = max(max1,root->val);
        solve(root->right,max1);
        solve(root->left,max1);
    }
    int goodNodes(TreeNode* root) {
        int max = INT_MIN;
        solve(root,max);
        return count;
    }
};
