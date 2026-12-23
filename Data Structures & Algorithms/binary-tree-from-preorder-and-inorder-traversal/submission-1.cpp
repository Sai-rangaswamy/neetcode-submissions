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
    int ind = 0;
    TreeNode* build(vector<int> preorder, vector<int> inorder,int start,int end){
        //Stoping case:
        if(start > end){
            return nullptr;
        }
        //finding the root value
        int val = preorder[ind];
        ind++;

        TreeNode* root = new TreeNode(val);
        int pos = start;
        // Finding the root value in inorder vector
        while(pos <= end && inorder[pos] != val){
            pos++;
        }
        root->left = build(preorder,inorder,start,pos-1);
        root->right = build(preorder,inorder,pos+1,end);
        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        ind = 0;
        return build(preorder,inorder,0,inorder.size()-1);
    }
};
