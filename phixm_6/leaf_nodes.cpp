#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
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

void findLeafNodes(Node* root, vector<int>& leafNodes) {
    if (root == nullptr) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        if (curr->left == nullptr && curr->right == nullptr) {
            leafNodes.push_back(curr->val);
        }

        if (curr->left) q.push(curr->left);
        if (curr->right) q.push(curr->right);
    }
}

int main() {
    vector<int> nodes;
    int val;

    while (cin >> val) {
        nodes.push_back(val);
    }

    Node* root = buildTree(nodes);
    vector<int> leafNodes;
    findLeafNodes(root, leafNodes);

    sort(leafNodes.begin(), leafNodes.end(), greater<int>());

    for (int i = 0; i < leafNodes.size(); i++) {
        if (i > 0) cout << " ";
        cout << leafNodes[i];
    }
    cout << endl;

    return 0;
}
