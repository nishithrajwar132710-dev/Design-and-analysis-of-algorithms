
class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {
        // Empty list
        if (head == nullptr) {
            return nullptr;
        }

        // Find middle node
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        while (fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // slow is the middle node

        // If there is only one node
        if (prev == nullptr) {
            return new TreeNode(slow->val);
        }

        // Break the list into two halves
        prev->next = nullptr;

        TreeNode* root = new TreeNode(slow->val);

        // Left half
        root->left = sortedListToBST(head);

        // Right half
        root->right = sortedListToBST(slow->next);

        return root;
    }
};


