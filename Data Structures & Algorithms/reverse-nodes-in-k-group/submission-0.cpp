/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* curr = head;
        int i = 0;
        int boundary = k;
        ListNode* prevTail = nullptr;

        while(curr != nullptr){
            ListNode* groupTail = curr;
            ListNode* prev = nullptr;
            ListNode* temp = curr;
            int count = 0;

            while(temp != nullptr && count < k){
                temp = temp->next;
                count++;
            }

            if(count < k)
                break;

            while(i < boundary){
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
                i++;
            }

            if(prevTail == NULL){
                head = prev;
            }
            else{
                prevTail->next = prev;
            }
            groupTail->next = curr;
            prevTail = groupTail;
            boundary = boundary+k;
        }
        return head;
    }
};
