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
    void level(TreeNode* root, vector<vector<int>>&ans){
        if(root == nullptr){
            return;
        }
        queue<TreeNode*>q;
        q.push(root);
        q.push(nullptr);
        vector<int>arr;
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
            if(curr == nullptr){
                ans.push_back(arr);
                arr.clear();
                if(q.empty()){
                    break;
                }
                q.push(nullptr);
            } else {
                arr.push_back(curr->val);
                if(curr->left != nullptr){
                    q.push(curr->left);
                }
                if(curr->right != nullptr){
                    q.push(curr->right);
                }
            }
        }
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        level(root, ans);
        return ans;
    }
};
