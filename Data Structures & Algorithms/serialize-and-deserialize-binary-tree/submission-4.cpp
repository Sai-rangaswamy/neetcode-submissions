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

class Codec {
public:

    // Encodes a tree to a single string.
    string ans;
    string serialize(TreeNode* root) {
        if(!root) return ans;
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();

            if (node == NULL) {
                ans += "null,";
                continue;
            }

            ans += to_string(node->val) + ",";

            q.push(node->left);
            q.push(node->right);

        }
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;

        vector<string> values;
        string temp = "";

        for (int i = 0; i < data.size(); i++) {
            if (data[i] == ',') {
                values.push_back(temp);
                temp = "";
            } 
            else {
                temp += data[i];
            }
        }

        if (temp != "") {
            values.push_back(temp);
        }

        TreeNode* root = new TreeNode(stoi(values[0]));

        queue<TreeNode*> q;
        q.push(root);

        int i = 1;

        while (!q.empty() && i < values.size()) {
            TreeNode* curr = q.front();
            q.pop();

            if (values[i] != "null") {
                curr->left = new TreeNode(stoi(values[i]));
                q.push(curr->left);
            }
            i++;

            if (i < values.size() && values[i] != "null") {
                curr->right = new TreeNode(stoi(values[i]));
                q.push(curr->right);
            }
            i++;
        }

        return root;
    }
};
