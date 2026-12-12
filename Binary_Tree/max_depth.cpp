#include <iostream>

using namespace std; 

struct Node {
    int data; 
    struct Node *left; 
    struct Node *right; 

    Node(int value) {
        data = value; 
        left = nullptr;
        right = nullptr;
    }
};

int maxDepth(Node *root) {
    if (root == nullptr) 
        return 0;

    int leftDepth = maxDepth(root->left);
    int rightDepth = maxDepth(root->right);

    return 1 + max(leftDepth, rightDepth);
}

int main() {
    Node *root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->right->left = new Node(4);
    root->right->right = new Node(5);

    root->right->left->left = new Node(6);

    cout << "Maximum depth: " << maxDepth(root) << endl; 

    return 0;
}
