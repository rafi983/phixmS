#include <iostream>
#include <vector>
#include <queue>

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

void collectLeft(Node* root, vector<int>& res) {
    if (!root) return;
    if (root->left) {
        collectLeft(root->left, res);
    } else if (root->right) {
        collectLeft(root->right, res);
    }
    res.push_back(root->val);
}

void collectRight(Node* root, vector<int>& res) {
    if (!root) return;
    res.push_back(root->val);
    if (root->right) {
        collectRight(root->right, res);
    } else if (root->left) {
        collectRight(root->left, res);
    }
}

int main() {
    Node* root = input_tree();
    if (!root) return 0;

    vector<int> res;
    if (root->left) {
        collectLeft(root->left, res);
    }
    res.push_back(root->val);
    if (root->right) {
        collectRight(root->right, res);
    }

    for (int i = 0; i < res.size(); i++) {
        cout << res[i] << (i == res.size() - 1 ? "" : " ");
    }
    cout << endl;

    return 0;
}
