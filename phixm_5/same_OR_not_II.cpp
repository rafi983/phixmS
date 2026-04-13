#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class MyStack {
private:
    Node* topNode;
public:
    MyStack() : topNode(nullptr) {}

    void push(int val) {
        Node* newNode = new Node(val);
        newNode->next = topNode;
        topNode = newNode;
    }

    int pop() {
        if (isEmpty()) return -1;
        int val = topNode->data;
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
        return val;
    }

    bool isEmpty() {
        return topNode == nullptr;
    }
};

class MyQueue {
private:
    Node* frontNode;
    Node* rearNode;
public:
    MyQueue() : frontNode(nullptr), rearNode(nullptr) {}

    void enqueue(int val) {
        Node* newNode = new Node(val);
        if (rearNode == nullptr) {
            frontNode = rearNode = newNode;
            return;
        }
        rearNode->next = newNode;
        rearNode = newNode;
    }

    int dequeue() {
        if (isEmpty()) return -1;
        int val = frontNode->data;
        Node* temp = frontNode;
        frontNode = frontNode->next;
        if (frontNode == nullptr) {
            rearNode = nullptr;
        }
        delete temp;
        return val;
    }

    bool isEmpty() {
        return frontNode == nullptr;
    }
};

int main() {
    int n, m;
    if (cin >> n >> m) {
        MyStack s;
        for (int i = 0; i < n; ++i) {
            int val;
            cin >> val;
            s.push(val);
        }

        MyQueue q;
        for (int i = 0; i < m; ++i) {
            int val;
            cin >> val;
            q.enqueue(val);
        }

        if (n != m) {
            cout << "NO" << endl;
        } else {
            bool same = true;
            while (!s.isEmpty()) {
                int sVal = s.pop();
                int qVal = q.dequeue();

                if (sVal != qVal) {
                    same = false;
                    break;
                }
            }

            if (same) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}