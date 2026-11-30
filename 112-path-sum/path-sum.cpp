class Solution {
    public:
    bool hasPathSum(TreeNode* root, int t){
        if(root==nullptr) return false;
        if(!root->left && !root->right) return t==root->val;
        return hasPathSum(root->left,t-root-> val)||
        hasPathSum(root->right,t-root->val);
    }
};