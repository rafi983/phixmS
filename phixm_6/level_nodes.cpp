#include <iostream>
#include <queue>
#include <vector>

using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

Node* input_tree() {
    int val;
    if (!(cin >> val) || val == -1) return NULL;
    Node* root = new Node(val);
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* p = q.front();
        q.pop();
        int l, r;
        cin >> l >> r;
        if (l != -1) {
            p->left = new Node(l);
            q.push(p->left);
        }
        if (r != -1) {
            p->right = new Node(r);
            q.push(p->right);
        }
    }
    return root;
}

void printLevel(Node* root, int x) {
    if (!root) {
        cout << "Invalid" << endl;
        return;
    }
    queue<Node*> q;
    q.push(root);
    int currentLevel = 0;
    while (!q.empty()) {
        int s = q.size();
        if (currentLevel == x) {
            bool first = true;
            while (s--) {
                Node* f = q.front();
                q.pop();
                if (!first) cout << " ";
                cout << f->val;
                first = false;
            }
            cout << endl;
            return;
        }
        while (s--) {
            Node* f = q.front();
            q.pop();
            if (f->left) q.push(f->left);
            if (f->right) q.push(f->right);
        }
        currentLevel++;
    }
    cout << "Invalid" << endl;
}

int main() {
    Node* root = input_tree();
    int x;
    cin >> x;
    printLevel(root, x);
    return 0;
}
