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
    vector<int> ans;
    //int depth = 0;
    void solve(TreeNode* root){
        if(root == nullptr){
            return;
        }
        if(depth == ans.size()){
            ans.push_back(root->val);
        }
        depth++;
        
        solve(root->right);
        solve(root->left);
        depth--;
    }
    int depth = 0;
    vector<int> rightSideView(TreeNode* root) {
        ans.clear();
        depth = 0;
        solve(root);
        return ans;
    }
};
