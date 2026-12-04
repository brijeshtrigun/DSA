class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (!root) return 0;

        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});

        int ans = 0;

        while (!q.empty()) {
            int n = q.size();
            unsigned long long mini = q.front().second;

            unsigned long long first = 0, last = 0;

            for (int i = 0; i < n; i++) {
                auto [node, idx] = q.front();
                q.pop();

                idx -= mini;

                if (i == 0) first = idx;
                if (i == n - 1) last = idx;

                if (node->left)
                    q.push({node->left, 2 * idx + 1});

                if (node->right)
                    q.push({node->right, 2 * idx + 2});
            }

            ans = max(ans, (int)(last - first + 1));
        }

        return ans;
    }
};