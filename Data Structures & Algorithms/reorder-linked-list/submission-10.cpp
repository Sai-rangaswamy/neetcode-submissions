class Solution {
public:
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return;
        }

        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast != nullptr && fast->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }

        ListNode* curr = slow->next;
        slow->next = nullptr; 
        ListNode* prev = nullptr;

        while (curr != nullptr) {
            ListNode* tempNext = curr->next;
            curr->next = prev;
            prev = curr;
            curr = tempNext;
        }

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