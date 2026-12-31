/*
    https://leetcode.com/problems/design-circular-queue/
*/

// Array based approach
class MyCircularQueue {
    int *queue;
    int front, rear;
    int n;
public:
    MyCircularQueue(int k) {
        queue = new int[k];
        front = -1;
        rear = -1;
        n = k;
    }
    
    // TC : O(1)
    bool enQueue(int value) {
        if(isFull()) return false;
        // start case 
        if(front == -1) front = 0;
        rear = (rear+1)%n;
        queue[rear] = value;
        return true;
    }
    
    // TC : O(1)
    bool deQueue() {
        if(isEmpty()) return false;
        // single element case
        if(front == rear){
            front = rear = -1;
        } else {
            front = (front+1)%n;
        }
        return true;
    }
    
    // TC : O(1)
    int Front() {
        if(isEmpty()) return -1;
        return queue[front];
    }
    
    // TC : O(1)
    int Rear() {
        if(isEmpty()) return -1;
        return queue[rear];
    }
    
    // TC : O(1)
    bool isEmpty() {
        return (front == -1);
    }
    
    // TC : O(1)
    bool isFull() {
        return (((rear+1)%n) == front);
    }
};

class Node {
    public:
    int value;
    Node* prev;
    Node* next;
    Node(int val){
        this->value = val;
        prev = NULL;
        next = NULL;
    }
};

// LL based approach
class MyCircularQueue{
    Node *front, *rear;
    int n;
public:
    MyCircularQueue(int k) {
        front = rear = new Node(-1);
        front->next = rear;
        rear->prev = front;
        n = k;
    }
    
    // TC : O(1)
    bool enQueue(int value) {
        if(isFull()) return false;
        Node* node = new Node(value);
        Node* prevRear = rear->prev;
        rear->prev = node;
        node->next = rear;
        prevRear->next = node;
        node->prev = prevRear;
        n--;
        return true;
    }
    
    // TC : O(1)
    bool deQueue() {
        if(isEmpty()) return false;
        Node* nextFront = front->next->next;
        front->next = nextFront;
        nextFront->prev = front;
        n++;
        return true;
    }
    
    // TC : O(1)
    int Front() {
        if(isEmpty()) return -1;
        return front->next->value;
    }
    
    // TC : O(1)
    int Rear() {
        if(isEmpty()) return -1;
        return rear->prev->value;
    }
    
    // TC : O(1)
    bool isEmpty() {
        return front->next == rear;
    }
    
    // TC : O(1)
    bool isFull() {
        return n==0;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */