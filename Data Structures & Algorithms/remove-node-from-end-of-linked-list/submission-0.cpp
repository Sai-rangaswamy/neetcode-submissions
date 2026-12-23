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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count = 0;
        ListNode* temp = head;
        while(temp != nullptr){
            temp = temp->next;
            count++;
        }
        int actual = count-n;
        if (actual == 0) return head->next;
        ListNode* prev = head;
        ListNode* curr = head->next;
        int count1 = 1;
        while(curr != nullptr){
            if(count1 == actual){
                prev->next = curr->next;
                curr->next = nullptr;
            }
            prev = prev->next;
            curr = curr->next;
            count1++;
        }
        return head;
    }
};
