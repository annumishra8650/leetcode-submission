
class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        // Create dummy node
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* curr = dummy;

        while (curr->next != NULL) {

            if (curr->next->val == val) {

                // Remove the node
                curr->next = curr->next->next;

            }
            else {
                curr = curr->next;
            }
        }

        return dummy->next;
    }
};
