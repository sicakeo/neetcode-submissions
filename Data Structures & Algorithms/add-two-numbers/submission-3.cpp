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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(!l1 && !l2) return nullptr;
        ListNode dummy(0);
        ListNode* tail = &dummy;
        int carry = 0;
        while(l1 || l2 || carry) {
            int d1 = l1 ? l1->val : 0;
            int d2 = l2 ? l2->val : 0; 
            int sum = d1 + d2 + carry;
            int digit = sum % 10;
            ListNode* temp = new ListNode(digit);
            carry = sum / 10;
            tail->next = temp; 
            // 1 1 1 1 1
            tail = tail->next;
            if(l1)
                l1 = l1->next;
            if(l2)
                l2 = l2->next;
        }

        return dummy.next;
    }
};
