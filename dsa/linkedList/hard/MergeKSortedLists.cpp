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
    https://leetcode.com/problems/merge-k-sorted-lists/
*/
class Compare{
    public:
    bool operator()(const ListNode* l1, const ListNode* l2){
        return l1->val > l2->val;
    };
};

class Solution {

    ListNode* merge2Lists(ListNode* l1, ListNode* l2){
        ListNode* dummy = new ListNode();
        ListNode* curr = dummy;
        while(l1 && l2){
            if(l1->val <= l2->val){
                curr->next = l1;
                l1 = l1->next;
            } else {
                curr->next = l2;
                l2 = l2->next;
            }
            curr = curr->next;
        }
        if(l1){
            curr->next = l1;
        } else {
            curr->next = l2;
        }
        return dummy->next;
    }
public:
    // TC : O(NlogK)
    // SC : O(K)
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, Compare> pq;
        for(auto &list : lists){
            if(list){
                pq.push(list);
            }
        }
        ListNode* dummy = new ListNode();
        ListNode* node = dummy;
        while(!pq.empty()){
            ListNode* element = pq.top();
            pq.pop();
            node->next = element;
            node = node->next;
            if(element->next){
                pq.push(element->next);
            }
        }
        return dummy->next;
    }

    // TC : O(NlogK)
    // SC : O(1)
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size() == 0) return NULL;
        while(lists.size()>1){
            vector<ListNode*> updatedLists;
            for(int i = 0; i<lists.size(); i+=2){
                if(i<(lists.size()-1)){
                    updatedLists.push_back(
                        merge2Lists(lists[i], lists[i+1])
                    );
                } else {
                    updatedLists.push_back(lists[i]);
                }
            }
            lists = updatedLists;   
        }
        return lists[0];
    }
};