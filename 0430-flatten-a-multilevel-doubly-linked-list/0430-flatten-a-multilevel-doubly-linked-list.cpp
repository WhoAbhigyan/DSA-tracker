class Solution {
public:
    Node* flatten(Node* head) {

        if (head == NULL) {
            return NULL;
        }

        Node* curr = head;

        while (curr != NULL) {

            if (curr->child != NULL) {
                Node* next = curr->next;//stores the curr next after the child node is found to connect the flatten list 
                curr->next = flatten(curr->child);
                curr->next->prev = curr;
                curr->child = NULL;

                // Find the tail of flattened child list
                Node* tail = curr->next;

                while (tail->next != NULL) {
                    tail = tail->next;
                }

                // Connect tail to original next
                if (next != NULL) {
                    tail->next = next;
                    next->prev = tail;
                }
            }
            curr = curr->next;
        }

        return head;
    }
};