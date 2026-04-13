#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
};

class DoublyLinkedList {
public:
    Node* head;
    Node* tail;
    int size;

    DoublyLinkedList() : head(nullptr), tail(nullptr), size(0) {}

    void insert(int pos, int val) {
        if (pos < 0 || pos > size) {
            cout << "Invalid" << endl;
            return;
        }

        Node* newNode = new Node(val);

        if (pos == 0) {
            if (head == nullptr) {
                head = tail = newNode;
            } else {
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
        } else if (pos == size) {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        } else {
            Node* temp = head;
            for (int i = 0; i < pos - 1; ++i) {
                temp = temp->next;
            }
            Node* nextNode = temp->next;

            newNode->next = nextNode;
            newNode->prev = temp;

            if (nextNode != nullptr) {
                nextNode->prev = newNode;
            }
            temp->next = newNode;
        }
        size++;
        printList();
    }

    void printList() {
        cout << "L -> ";
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;

        cout << "R -> ";
        temp = tail;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->prev;
        }
        cout << endl;
    }
};

int main() {
    int Q;
    if (cin >> Q) {
        DoublyLinkedList dll;
        while (Q--) {
            int X, V;
            cin >> X >> V;
            dll.insert(X, V);
        }
    }
    return 0;
}
