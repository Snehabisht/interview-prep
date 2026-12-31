/*
    https://leetcode.com/problems/lru-cache/
*/
class Node {
    public:
    int key;
    int value;
    Node* next, *prev;

    Node(int key, int value){
        this->key = key;
        this->value = value;
        prev = NULL;
        next = NULL;
    }
};

class LRUCache {
    int n;
    Node* head, *tail;
    unordered_map<int, Node*> keyToNode;

    void addNode(Node* node){
        Node* tailPrev = tail->prev;
        tail->prev = node;
        node->next = tail;
        tailPrev->next = node;
        node->prev = tailPrev;
    }

    void removeNode(Node* node){
        Node* nodeNext = node->next;
        Node* nodePrev = node->prev;
        nodeNext->prev = nodePrev;
        nodePrev->next = nodeNext;
    }

public:
    LRUCache(int capacity) {
        head = tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
        n = capacity;
    }
    
    // TC : O(1)
    int get(int key) {
        if(!keyToNode.count(key)) return -1;
        Node* node = keyToNode[key];
        removeNode(node);
        addNode(node);
        return node->value;
    }

    // TC : O(1)
    void put(int key, int value) {
        if(!keyToNode.count(key)){
            if(n==0){
                keyToNode.erase(head->next->key);
                removeNode(head->next);
                n++;
            }
            Node* node = new Node(key, value);
            keyToNode[key] = node;
            addNode(node);
            n--;
        } else {
            Node* node = keyToNode[key];
            removeNode(node);
            node->value = value;
            addNode(node);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */