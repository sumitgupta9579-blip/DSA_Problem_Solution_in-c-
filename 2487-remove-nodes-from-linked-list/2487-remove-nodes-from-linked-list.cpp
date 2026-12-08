class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*> st;
        ListNode* temp = head;

        // Step 1: Traverse the linked list
        while (temp != NULL) {

            // Remove smaller nodes from the stack
            while (!st.empty() && st.top()->val < temp->val) {
                st.pop();
            }

            // Push current node
            st.push(temp);

            temp = temp->next;
        }

        // Step 2: Rebuild the linked list
        ListNode* dummy = new ListNode(-1);
        temp = dummy;

        while (!st.empty()) {
            temp->next = st.top();
            temp = temp->next;
            st.pop();
        }

        temp->next = NULL;

        // Step 3: Reverse to restore original order
        return reverse(dummy->next);
    }

    ListNode* reverse(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;

        while (curr != NULL) {
            ListNode* fwd = curr->next;
            curr->next = prev;
            prev = curr;
            curr = fwd;
        }

        return prev;
    }
};