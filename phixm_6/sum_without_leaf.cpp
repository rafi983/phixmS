#include <iostream>
#include <vector>
#include <queue>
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

int sumNonLeafNodes(Node* root) {
    if (root == nullptr) return 0;

    int sum = 0;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        if (curr->left != nullptr || curr->right != nullptr) {
            sum += curr->val;
        }

        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }

    return sum;
}

int main() {
    vector<int> nodes;
    int val;

    while (cin >> val) {
        nodes.push_back(val);
    }

    Node* root = buildTree(nodes);
    int result = sumNonLeafNodes(root);

    cout << result << endl;

    return 0;
}
