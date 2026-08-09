
class Solution {
public:

    TreeNode* build(vector<int>& preorder,
                    vector<int>& postorder,
                    int preL, int preR,
                    int postL, int postR) {

        // Empty subtree
        if (preL > preR) {
            return nullptr;
        }

        // Root is first element of preorder
        TreeNode* root = new TreeNode(preorder[preL]);

        // Only one node
        if (preL == preR) {
            return root;
        }

        // Next preorder element is left subtree root
        int leftRoot = preorder[preL + 1];

        // Find leftRoot in postorder
        int index = postL;

        while (postorder[index] != leftRoot) {
            index++;
        }

        // Number of nodes in left subtree
        int leftSize = index - postL + 1;

        // Build left subtree
        root->left = build(
            preorder,
            postorder,
            preL + 1,
            preL + leftSize,
            postL,
            index
        );

        // Build right subtree
        root->right = build(
            preorder,
            postorder,
            preL + leftSize + 1,
            preR,
            index + 1,
            postR - 1
        );

        return root;
    }

    TreeNode* constructFromPrePost(vector<int>& preorder,
                                   vector<int>& postorder) {

        int n = preorder.size();

        return build(
            preorder,
            postorder,
            0, n - 1,
            0, n - 1
        );
    }
};


