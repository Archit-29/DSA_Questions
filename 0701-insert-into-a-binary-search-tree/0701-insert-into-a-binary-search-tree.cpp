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
    void helper(TreeNode*node,int val){

        if(node==NULL) return;

        if(node->val<val){
            helper(node->right,val);
            if(node->right==NULL){
                node->right=new TreeNode(val);
            }
        }
        else {
            helper(node->left,val);
            if(node->left==NULL){
                node->left=new TreeNode(val);
            }
        }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root==NULL) return new TreeNode(val);
        helper(root,val);
        return root;
    }
};