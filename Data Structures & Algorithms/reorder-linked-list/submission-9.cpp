class Solution {
public:
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return;
        }

        // 1. Find middle
        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast != nullptr && fast->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }

        // 2. Split and reverse second half
        ListNode* curr = slow->next;
        slow->next = nullptr; 
        ListNode* prev = nullptr;

        while (curr != nullptr) {
            ListNode* tempNext = curr->next;
            curr->next = prev;
            prev = curr;
            curr = tempNext;
        }

        // 3. Merge alternatingly (your exact logic!)
        ListNode* first = head;
        curr = prev;
        while (curr != nullptr) {
            ListNode* temp1 = first->next;
            ListNode* temp2 = curr->next;

            first->next = curr;
            curr->next = temp1;

            first = temp1;
            curr = temp2;
        }
    }
};