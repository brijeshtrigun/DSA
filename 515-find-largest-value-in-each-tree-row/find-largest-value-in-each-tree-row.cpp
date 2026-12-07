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
    vector<int> largestValues(TreeNode* root) {
        queue<pair<TreeNode*, int>> q;
        vector<int> ans;
        if(root == NULL) return ans;
        q.push({root, 0});
        while(!q.empty()){
            int n = q.size();
            int level = 0;
            int maxi = INT_MIN;
            for(int i = 0; i< n; i++){
                auto [node, level] = q.front();
                q.pop();
                maxi = max(maxi, node->val);
                if(node->left){
                    q.push({node->left, level+1});
                }
                if(node->right){
                    q.push({node->right, level+1});
                }
            }
            ans.push_back(maxi);
        }
        return ans;
    }
};