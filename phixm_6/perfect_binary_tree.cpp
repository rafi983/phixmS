#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node(int v) : val(v), left(nullptr), right(nullptr) {}
};

Node* buildTree(vector<int>& nodes) {
    if (nodes.empty() || nodes[0] == -1) return nullptr;

    Node* root = new Node(nodes[0]);
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < nodes.size()) {
        Node* curr = q.front();
        q.pop();

        if (i < nodes.size()) {
            if (nodes[i] != -1) {
                curr->left = new Node(nodes[i]);
                q.push(curr->left);
            }
            i++;
        }

        if (i < nodes.size()) {
            if (nodes[i] != -1) {
                curr->right = new Node(nodes[i]);
                q.push(curr->right);
            }
            i++;
        }
    }

    return root;
}

int findDepth(Node* root) {
    if (root == nullptr) return -1;
    return 1 + max(findDepth(root->left), findDepth(root->right));
}

int countNodes(Node* root) {
    if (root == nullptr) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

bool isPerfect(Node* root) {
    if (root == nullptr) return true;

    int depth = findDepth(root);
    int totalNodes = countNodes(root);
    int expectedNodes = pow(2, depth + 1) - 1;

    return totalNodes == expectedNodes;
}

int main() {
    vector<int> nodes;
    int val;

    while (cin >> val) {
        nodes.push_back(val);
    }

    Node* root = buildTree(nodes);

    if (isPerfect(root)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
