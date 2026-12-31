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

    // TC : O(k)
    ListNode* getKthNode(int k, ListNode* head){
        for(int i = 0; i<(k-1) && head; ++i){
            head = head->next;
        }
        return head;
    }

    // TC : O(N)
    void reverse(ListNode* node){
        ListNode* prev = NULL;
        while(node){
            ListNode* next = node->next;
            node->next = prev;
            prev = node;
            node = next;
        }
    }

public:

    // TC : O(N)
    // SC : O(1)
    ListNode* reverseKGroup(ListNode* head, int k) {
       if(!head) return head;
       ListNode* curr = head;
       ListNode* prev = NULL;
       while(curr){
          ListNode* kthNode = getKthNode(k, curr);
          if(!kthNode) {
            if(prev){
                prev->next = curr;
            }
            break;
          }
          ListNode* next = kthNode->next;
          kthNode->next = NULL;
          reverse(curr);
          if(prev == NULL){
            head = kthNode;
          } else {
            prev->next = kthNode;
          }
          prev = curr;
          curr = next;
       }
       return head;
    }

    // Recursive approach
    // TC : O(N)
    // SC : O(N) - aux stack space 
    ListNode* reverseKGroup(ListNode* head, int k) {
       if(!head) return head;
       ListNode* kthNode = getKthNode(k, head);
       if(!kthNode){
          return head;
       }
       ListNode* next = kthNode->next; 
       kthNode->next = NULL;
       reverse(head);
       head->next = reverseKGroup(next, k);
       return kthNode;
    }
};