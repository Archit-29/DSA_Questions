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
    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        helper(root,ans);
        return ans;
    }

    int helper(TreeNode*node,int&ans){

        if(node==NULL) return 0;

        int lh=max(0,helper(node->left,ans));
        int rh=max(0,helper(node->right,ans));

        ans=max(ans,lh+rh+node->val);

        return node->val+max(lh,rh);
    }
};