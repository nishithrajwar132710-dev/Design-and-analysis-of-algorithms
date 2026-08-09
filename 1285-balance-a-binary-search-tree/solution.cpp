
class Solution {
public:

    // Store BST values in sorted order
    void inorder(TreeNode* root, vector<int>& values) {
        if (root == nullptr)
            return;

        inorder(root->left, values);

        values.push_back(root->val);

        inorder(root->right, values);
    }

    // Build balanced BST from sorted array
    TreeNode* build(vector<int>& values, int left, int right) {

        if (left > right)
            return nullptr;

        // Middle element becomes root
        int mid = left + (right - left) / 2;

        TreeNode* root = new TreeNode(values[mid]);

        root->left = build(values, left, mid - 1);
        root->right = build(values, mid + 1, right);

        return root;
    }

    TreeNode* balanceBST(TreeNode* root) {

        vector<int> values;

        // Step 1: BST -> sorted array
        inorder(root, values);

        // Step 2: sorted array -> balanced BST
        return build(values, 0, values.size() - 1);
    }
};

