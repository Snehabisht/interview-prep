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
    https://leetcode.com/problems/remove-nth-node-from-end-of-list/
*/ 
class Solution {
public:
    // TC : O(N)
    // SC : O(1)
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy= new ListNode(0, head);
        ListNode* behind = dummy, *ahead = head;
        for(int i = 0; i<n; ++i){
            ahead = ahead->next;
        }
        while(ahead){
            behind = behind->next;
            ahead = ahead->next;
        }
        behind->next = behind->next ? behind->next->next : NULL;
        return dummy->next;
    }
};