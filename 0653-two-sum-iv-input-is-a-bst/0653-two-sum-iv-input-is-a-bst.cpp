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
    unordered_set<int>st;
    bool helper(TreeNode*root,int k){
        if(root==NULL) return false;
        int temp = k-root->val;
        if(st.find(temp)!=st.end()){
            return true;
        }
        st.insert(root->val);
        bool left = helper(root->left,k);
        bool right = helper(root->right,k);
        return left||right;
    }
    bool findTarget(TreeNode* root, int k) {
        return helper(root,k);
    }
};