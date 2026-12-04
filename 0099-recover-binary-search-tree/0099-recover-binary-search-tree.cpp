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
    void recoverTree(TreeNode* root) {
        TreeNode*prev=NULL;
        TreeNode*first=NULL;
        TreeNode*last=NULL;
        TreeNode*middle=NULL;
        inorder(root,prev,first,middle,last);
        if(first&&last) swap(first->val,last->val);
        else{
            swap(first->val,middle->val);
        }
    }

    void inorder(TreeNode*root,TreeNode*&prev,TreeNode*&first,TreeNode*&middle,TreeNode*&last){
        
        if(root==NULL) return;

        inorder(root->left,prev,first,middle,last);
        if(prev!=NULL && prev->val>=root->val){
           
           if(first==NULL){
             first=prev;
             middle=root;
            }
            else{
                last=root;
            }
        }
        prev=root;
        inorder(root->right,prev,first,middle,last);
    }
};