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
    https://leetcode.com/problems/add-two-numbers/
*/
class Solution {
public:
    // TC : O(N)
    // SC : O(1)
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(-1);
        ListNode* curr1 = l1;
        ListNode* curr2 = l2;
        int carry = 0;
        ListNode* curr = dummy;
        while(curr1 || curr2 || carry){
            int list1Value = curr1 ? (curr1->val) : 0;
            int list2Value = curr2 ? (curr2->val) : 0;
            int sum = list1Value + list2Value + carry;
            curr->next = new ListNode(sum%10);
            if(curr1) curr1 = curr1->next;
            if(curr2) curr2 = curr2->next;
            curr = curr->next;
            carry = sum/10;
        }
        return dummy->next;
    }
};