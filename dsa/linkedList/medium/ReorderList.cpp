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

/*
    https://leetcode.com/problems/reorder-list/
*/ 
class Solution {

    // TC : O(N)
    ListNode* getMiddleElement(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    // TC : O(N)
    ListNode* reverse(ListNode* head){
        if(!head || !head->next) return head;
        ListNode* newHead = reverse(head->next);
        head->next->next = head;
        head->next = NULL;
        return newHead;
    }

public:

    // TC : O(3*N)
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;
        ListNode* middle = getMiddleElement(head);
        ListNode* secondHalfHead = reverse(middle->next);
        middle->next = NULL;
        ListNode* tail = head;
        ListNode* secondTail = secondHalfHead;
        // N iterations
        while(secondTail){
            ListNode* tailNext = tail->next;
            ListNode* secondTailNext = secondTail->next;
            tail->next = secondTail;
            secondTail->next = tailNext;
            tail = tailNext;
            secondTail = secondTailNext;
        }
    }
};