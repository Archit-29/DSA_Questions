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
class BSTiterator{
private:
    stack<TreeNode*>st;
    bool isDesc;

public:
    BSTiterator(bool desc,TreeNode*root){
        this->isDesc=desc;
        pushAll(root);
    }

    int next(){
        TreeNode*topNode=st.top();
        st.pop();
        if(isDesc==true)pushAll(topNode->left);
        else pushAll(topNode->right);
        return topNode->val;
    }

    void pushAll(TreeNode*node){
        
        while(node!=NULL){
            st.push(node);
            if(isDesc==true) node=node->right;
            else node=node->left;
        }
    }

};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(root==NULL) return false;
        BSTiterator i (false,root);
        BSTiterator j (true,root);

        int l=i.next();
        int r=j.next();
 
        while(l<r){
            if(l+r<k) l=i.next();
            else if(l+r>k) r=j.next();
            else{
                return true;
            }
        }
        return false;
    }
};