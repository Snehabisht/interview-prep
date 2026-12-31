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
    https://leetcode.com/problems/reverse-linked-list-ii/
*/ 
class Solution {
    // O(N)
    ListNode* reverse(ListNode* root){
        if(!root || !root->next) return root;
        ListNode* prev = root->next;
        ListNode* node = reverse(root->next);
        if(prev) prev->next = root;
        root->next = NULL;
        return node;
    }

public:
    // TC : O(N), 2 pass solution
    // SC : O(1)
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* dummy = new ListNode(-1, head);
        ListNode* leftPtr = dummy, *rightPtr = dummy;
        for(int i = 0; i < right; ++i){
            if(i<(left-1)) leftPtr = leftPtr->next;
            rightPtr = rightPtr->next;
        }
        ListNode* start = leftPtr->next;
        ListNode* endNext = rightPtr->next;
        rightPtr->next = NULL;
        leftPtr->next = reverse(start);
        start->next = endNext;
        return dummy->next;
    }

    // TC : O(N), 1 pass solution
    // SC : O(1)
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(!head || left == right) return head;
        ListNode* dummy = new ListNode(-1, head);
        ListNode* prevLeft = dummy, *prev = head;
        for(int i = 0; i < left-1; ++i){
            prevLeft = prevLeft->next;
            prev = prev->next;
        }
        ListNode* start = prev;
        ListNode* curr = prev->next;
        for(int i = 0; i < (right-left); ++i){
            ListNode* next = curr -> next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        prevLeft->next = prev;
        start->next = curr; // start = prevLeft->next->next
        return dummy->next;
    }
};