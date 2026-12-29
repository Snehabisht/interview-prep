/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

/*
    https://leetcode.com/problems/copy-list-with-random-pointer/
*/
class Solution {
public:

    // TC : O(N)
    // SC : O(N)
    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;
        map<Node*, Node*> deepNodeCopy;
        Node* curr = head;
        while(curr){
            Node* copy = new Node(curr->val);
            deepNodeCopy[curr] = copy;
            curr = curr->next;
        }
        curr = head;
        while(curr){
            Node* copy = deepNodeCopy[curr];
            if(curr->next){
                copy->next = deepNodeCopy[curr->next];
            } else {
                copy->next = nullptr;
            }
            if(curr->random){
                copy->random = deepNodeCopy[curr->random];
            } else {
                copy->random = nullptr;
            }
            curr = curr->next;
        }
        return deepNodeCopy[head];
    }

    // TC : O(N)
    // SC : O(1)
    Node* copyRandomList(Node* head) {
        if(!head) return head;
        Node* node = head;
        Node* curr = head;
        // node->copy->(node->next)
        while(curr){
            Node* copy = new Node(curr->val);
            Node* next = curr->next;
            curr->next = copy;
            copy->next = next;
            curr = curr->next->next;
        }
        curr=head;
        // random of copy points to correct random copy node
        while(curr){
            curr->next->random = (curr->random)? (curr->random->next): NULL;
            curr = curr->next;
            if(curr){
                curr = curr->next;
            }
        }
        curr = head;
        Node* copyHead = curr->next;
        while(curr){
            Node* copy = curr->next;
            curr->next = copy->next;
            copy->next = curr->next ? curr->next->next : NULL;
            curr = curr->next;
        }
        return copyHead;
    }
};