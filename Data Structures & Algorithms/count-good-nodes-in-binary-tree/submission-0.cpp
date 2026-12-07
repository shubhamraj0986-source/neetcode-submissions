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
    void dfs(TreeNode*root,int &cnt,int maxi){
        if(root->right){
            if(root->right->val>=maxi){
                cnt++;
                dfs(root->right,cnt,root->right->val);
            }else{
                dfs(root->right,cnt,maxi);
            }
        }
        if(root->left){
            if(root->left->val>=maxi){
                cnt++;
                dfs(root->left,cnt,root->left->val);
            }else{
                dfs(root->left,cnt,maxi);
            }
        }
    }
    int goodNodes(TreeNode* root) {
        int ans = 1;
        dfs(root,ans,root->val);
        return ans;
    }
};
