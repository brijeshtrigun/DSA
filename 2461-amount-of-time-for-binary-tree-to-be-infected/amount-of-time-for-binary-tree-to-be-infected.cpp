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
    TreeNode* track(TreeNode* root, map<TreeNode*, TreeNode* >&mpp, int start){
        queue<TreeNode*> q;
        q.push(root);
        TreeNode* res = nullptr;
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node->val == start){
                res = node;
            }
            if(node->left){
                mpp[node->left] = node;
                q.push(node->left);
            }
            if(node->right){
                mpp[node->right] = node;
                q.push(node->right);
            }
        }
        return res;

    }
    int maxdist(map<TreeNode*, TreeNode*>&mpp, TreeNode* target){
        queue<TreeNode*>q;
        map<TreeNode* , int > vis;
        q.push(target);
        vis[target] = 1;
        int maxi = 0;
        while(!q.empty()){
            int flag = 0;
            int n = q.size();
            for(int i = 0; i< n; i++){
                TreeNode* curr = q.front();
                q.pop();
                if(curr->left && !vis[curr->left]){
                    flag = 1;
                    vis[curr->left] = 1;
                    q.push(curr->left);
                }
                if(curr->right && !vis[curr->right]){
                    flag = 1;
                    vis[curr->right] = 1;
                    q.push(curr->right);
                }
                if(mpp[curr] && !vis[mpp[curr]]){
                    flag = 1;
                    vis[mpp[curr]] = 1;
                    q.push(mpp[curr]);
                }
            }
            if(flag == 1)
            maxi++;
        }
        return maxi;
    }

    int amountOfTime(TreeNode* root, int start) {
        map<TreeNode*, TreeNode*> mpp;
        TreeNode* mapping = track(root, mpp, start);
        int maxi = maxdist(mpp, mapping);
        return maxi; 
    }
};