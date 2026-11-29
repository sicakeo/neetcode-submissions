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
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        ListNode* slow;
        ListNode* fast = slow = head;

        //Find middle node
        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        

        //Reverse second half
        ListNode* prev = NULL;
        ListNode* curr = slow->next;
        slow->next = nullptr;

        while(curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        //Reorder the list
        ListNode* first = prev;
        ListNode* second = head;
        while(first) {
            ListNode* tempFirst = first->next;
            ListNode* tempSecond = second->next;

            second->next = first;
            first->next = tempSecond;

            first = tempFirst;
            second = tempSecond;
        }
    }
};
