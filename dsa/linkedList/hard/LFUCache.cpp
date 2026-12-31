/*
    https://leetcode.com/problems/lfu-cache/
*/
class Node {
    public:
    int key;
    int value;
    int freq;
    Node* prev, *next;
    Node(int key, int value, int freq){
        this->key = key;
        this->value = value;
        this->freq = freq;
        prev = NULL;
        next = NULL;
    }
};

class List { 
    public:
    Node* head, *tail;
    List(){
        head = new Node(-1, -1, 1);
        tail = new Node(-1, -1, 1);
        head->next = tail;
        tail->prev = head;
    }

    // TC : O(1)
    void addNode(Node* node){
        Node* prev = tail->prev;
        node->next = tail;
        tail->prev = node;
        prev->next = node;
        node->prev = prev;
    }

    // TC : O(1)
    void removeNode(Node* node){
        Node* prev = node->prev;
        Node* next = node->next;
        prev->next = next;
        next->prev = prev;
    }

    // TC : O(1)
    bool isEmpty() {
        return head->next == tail;
    }
};

class LFUCache {
    int capacity;
    int minFreq;
    unordered_map<int, Node*> keyToNode;  // key -> Node
    unordered_map<int, List> freqListMap; // freq -> List of nodes

    // TC : O(1)
    void updateFreqListMap(Node* node){
        List& oldList = freqListMap[node->freq];
        oldList.removeNode(node);
        if(oldList.isEmpty() && (node->freq == minFreq)){
            minFreq++;
        }
        node->freq++;
        freqListMap[node->freq].addNode(node);
    }

public:
    LFUCache(int capacity) {
        this->capacity = capacity;
        this->minFreq = 0;
    }

    // TC : O(1)
    int get(int key) {
        if(keyToNode.count(key)){
            Node* node = keyToNode[key];
            updateFreqListMap(node);
            return node->value;
        }
        return -1;
    }
    
    // TC : O(1)
    void put(int key, int value) {
        if(keyToNode.count(key)){
            Node* node = keyToNode[key];
            node->value = value;
            updateFreqListMap(node);
        } else {
            if(keyToNode.size() == capacity){
                List& minFreqList = freqListMap[minFreq];
                Node* node = minFreqList.head->next;
                minFreqList.removeNode(node);
                keyToNode.erase(node->key);
                delete node;
            }
            Node* node = new Node(key, value, 1);
            freqListMap[1].addNode(node);
            keyToNode[key] = node;
            minFreq = 1;
        }
    }
};

// Using STL list
class Node {
    public:
    int key;
    int value;
    int freq;
    Node* prev, *next;
    list<Node*>::iterator it;
    Node(int key, int value, int freq){
        this->key = key;
        this->value = value;
        this->freq = freq;
        prev = NULL;
        next = NULL;
    }
};

class LFUCache {
    int capacity;
    int minFreq;
    unordered_map<int, Node*> keyToNode;  // key -> Node
    unordered_map<int, list<Node*>> freqListMap; // freq -> List of nodes

    // TC : O(1)
    void updateFreqListMap(Node* node){
        list<Node*>& oldList = freqListMap[node->freq];
        oldList.erase(node->it);
        if(oldList.empty() && (node->freq == minFreq)){
            minFreq++;
        }
        node->freq++;
        freqListMap[node->freq].push_back(node);
        node->it = --freqListMap[node->freq].end();
    }

    public:
    LFUCache(int capacity) {
        this->capacity = capacity;
        this->minFreq = 0;
    }

    // TC : O(1)
    int get(int key) {
        if(keyToNode.count(key)){
            Node* node = keyToNode[key];
            updateFreqListMap(node);
            return node->value;
        }
        return -1;
    }
    
    // TC : O(1)
    void put(int key, int value) {
        if(keyToNode.count(key)){
            Node* node = keyToNode[key];
            node->value = value;
            updateFreqListMap(node);
        } else {
            if(keyToNode.size() == capacity){
                list<Node*>& minFreqList = freqListMap[minFreq];
                Node* node = minFreqList.front();
                minFreqList.pop_front();
                keyToNode.erase(node->key);
                delete node;
            }
            Node* node = new Node(key, value, 1);
            freqListMap[1].push_back(node);
            keyToNode[key] = node;
            minFreq = 1;
            node-> it = --freqListMap[1].end();
        }
    }
};
/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */