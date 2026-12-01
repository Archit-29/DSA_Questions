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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>mp;

        for(int i=0;i<inorder.size();i++) mp[inorder[i]]=i;

        return helper(0,inorder.size()-1,inorder,0,preorder.size()-1,preorder,mp);
    }

    TreeNode* helper(int inStart,int inEnd, vector<int>&inorder, int preStart, int preEnd,      vector<int>&preOrder, unordered_map<int,int>&mp){

        if(inStart>inEnd || preStart>preEnd) return NULL;

        TreeNode*root= new TreeNode(preOrder[preStart]);
        int indRoot= mp[preOrder[preStart]];
        int leftSize= indRoot-inStart;

 root->left=helper(inStart,indRoot-1,inorder,preStart+1,preStart+leftSize,preOrder,mp);
        root->right=helper(indRoot+1,inEnd,inorder,preStart+leftSize+1,preEnd,preOrder,mp);

        return root;
    }
};