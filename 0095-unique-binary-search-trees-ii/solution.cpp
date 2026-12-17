class Solution {
public:
    vector<TreeNode*> solve(int start, int end) {

        vector<TreeNode*> ans;

        if (start > end) {
            ans.push_back(NULL);
            return ans;
        }

        for (int i = start; i <= end; i++) {

            vector<TreeNode*> leftTrees = solve(start, i - 1);
            vector<TreeNode*> rightTrees = solve(i + 1, end);

            for (auto left : leftTrees) {
                for (auto right : rightTrees) {

                    TreeNode* root = new TreeNode(i);

                    root->left = left;
                    root->right = right;

                    ans.push_back(root);
                }
            }
        }

        return ans;
    }

    vector<TreeNode*> generateTrees(int n) {
        return solve(1, n);
    }
};
