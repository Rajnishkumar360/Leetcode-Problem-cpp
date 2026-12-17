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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> result;
        if (root==NULL) {
            return result;
        }
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int levelSize = q.size();
            long long levelSum = 0;
            int count = 0;
            while (count<levelSize) {
                TreeNode*curr=q.front();
                q.pop();
                levelSum = levelSum+curr->val;
                count=count+1;
                if (curr->left!=NULL) {
                    q.push(curr->left);
                }
                if (curr->right!=NULL) {
                    q.push(curr->right);
                }
            }
            double average =double(levelSum)/levelSize;
            result.push_back(average);
        }
        return result;
    }
};