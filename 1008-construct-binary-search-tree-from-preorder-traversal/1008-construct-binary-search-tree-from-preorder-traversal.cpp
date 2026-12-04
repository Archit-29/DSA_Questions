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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index=0;
        return helper(index,INT_MAX,preorder);
    }

    TreeNode* helper(int& index,int ub,vector<int>&preorder){
        if(index==preorder.size()) return NULL;

        if(preorder[index] >= ub) return NULL;

        TreeNode*root=new TreeNode(preorder[index]);
        index++;
        root->left=helper(index,root->val,preorder);
        root->right=helper(index,ub,preorder);

        return root;
    }
};