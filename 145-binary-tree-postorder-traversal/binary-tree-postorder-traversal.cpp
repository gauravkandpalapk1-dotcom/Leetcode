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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int>ans;
        stack<TreeNode*>st1;
        stack<int>st2;
        st1.push(root);
        if(st1.top()==nullptr){
            return ans;
        }
        while(!st1.empty()){
            TreeNode*current=st1.top();
            st1.pop();
            st2.push(current->val);
            if(current->left!=nullptr){
                st1.push(current->left);
            }
            if(current->right!=nullptr){
                st1.push(current->right);
            }

        }
        while(!st2.empty()){
            ans.push_back(st2.top());
            st2.pop();
        }
        return ans;
    }
};