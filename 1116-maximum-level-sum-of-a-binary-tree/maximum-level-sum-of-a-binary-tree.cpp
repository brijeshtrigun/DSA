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
    int maxLevelSum(TreeNode* root) {
        if(root == NULL) return 0;
        int maxsum = INT_MIN;
        int maxlevel = 1;
        queue<pair<TreeNode*, int>> q;
        q.push({root, 1});
        while(!q.empty()){
            int sum = 0;
            int n = q.size();
            int level = q.front().second;
            for(int i= 0; i< n; i++){
                TreeNode* node = q.front().first;
                q.pop();
                sum += node->val;
                if(node->left != NULL){
                q.push({node->left, level +1});
                }
                if(node->right != NULL){
                    q.push({node->right, level +1});                
                    }
            }
            if(sum > maxsum){
                maxsum = sum;
                maxlevel = level;
            }
        }
        return maxlevel;

    }
};