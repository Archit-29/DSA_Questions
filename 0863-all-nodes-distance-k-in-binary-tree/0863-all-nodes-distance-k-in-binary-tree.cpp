/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:

    void markParents(TreeNode*root,unordered_map<TreeNode*,TreeNode*>&child_parent){
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty()){
            TreeNode*node=q.front();
            q.pop();

            if(node->left){
                q.push(node->left);
                child_parent[node->left]=node;
            }
            if(node->right){
                q.push(node->right);
                child_parent[node->right]=node;
            }
        }

    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int>ans;
        unordered_map<TreeNode*,TreeNode*>child_parent;
        if(root==NULL) return ans;
        markParents(root,child_parent);
        unordered_map<TreeNode*,bool>vis;
        queue<TreeNode*>q;
        q.push(target);
        vis[target]=true;
        int distance=0;

        while(!q.empty()){
            int size=q.size();
            if(distance==k)break;
            distance++;

            for(int i=0;i<size;i++){
                TreeNode*node=q.front();
                q.pop();

                if(node->left && !vis[node->left]){
                    q.push(node->left);
                    vis[node->left]=true;
                }

                if(node->right && !vis[node->right]){
                    q.push(node->right);
                    vis[node->right]=true;
                }

                if(child_parent[node] && !vis[child_parent[node]]){
                    q.push(child_parent[node]);
                    vis[child_parent[node]]=true;
                }
            }
        }

            while(!q.empty()){
                ans.push_back(q.front()->val);
                q.pop();
            }

            return ans;
    }
};