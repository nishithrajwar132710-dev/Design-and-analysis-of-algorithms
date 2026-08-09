
class Solution {
public:
    unordered_map<int, int> pos;
    int postIndex;

    TreeNode* build(vector<int>& inorder, vector<int>& postorder,
                    int left, int right) {

        // No elements
        if (left > right) {
            return nullptr;
        }

        // Last element in postorder is the root
        int rootValue = postorder[postIndex--];

        TreeNode* root = new TreeNode(rootValue);

        // Find root in inorder
        int mid = pos[rootValue];

        // IMPORTANT:
        // Since we are moving backwards in postorder,
        // build RIGHT subtree first.
        root->right = build(inorder, postorder, mid + 1, right);

        root->left = build(inorder, postorder, left, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        // Store positions of values in inorder
        for (int i = 0; i < inorder.size(); i++) {
            pos[inorder[i]] = i;
        }

        // Start from the last element of postorder
        postIndex = postorder.size() - 1;

        return build(inorder, postorder, 0, inorder.size() - 1);
    }
};


