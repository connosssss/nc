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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        int i = right;
        if (left == right) return head;

        ListNode* next_after = head;
        while (i > 0) {
            next_after = next_after->next;
            --i;
        }

        ListNode* temp = head;
        ListNode* before_left = nullptr;
        while (i < left - 1) {
            before_left = temp;
            temp = temp->next;
            ++i;
        }

    
        ListNode* start = temp;
        ListNode* next = temp->next;
        ListNode* prev = temp;

        while (i < right - 1) {
            temp = next;
            if (temp->next) next = temp->next;
            temp->next = prev;
            prev = temp;
            ++i;
        }

        
        start->next = next_after;
        
        if (before_left != nullptr) {
            before_left->next = prev;
            return head;
        } 
        
        else {
            return prev;
        }
    }
};