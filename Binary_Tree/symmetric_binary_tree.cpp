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

bool isMirror(Node *left, Node *right) {
    if (left == nullptr && right == nullptr) {
        return true; 
    }

    if (left == nullptr || right == nullptr) {
        return false;
    }

    if (left->data != right->data) {
        return false;
    }

    return isMirror(left->left, right->right) && isMirror(left->right, right->left);
}

bool isSymmetric(Node *root) {
    if (root == nullptr) {
        return true; 
    }

    return isMirror(root->left, root->right);
}

int main() {
    Node *root1 = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(2);
    root1->left->left = new Node(3);
    root1->left->right = new Node(4);
    root1->right->left = new Node(4);
    root1->right->right = new Node(3);

    /*
    Node *root2 = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(2);
    root2->left->right = new Node(3);
    root2->right->right = new Node(3);
    */ 

    if (isSymmetric(root1)) {
        cout << "Symmetric tree" << endl; 
    }
    else {
        cout << "Not a symmetric tree" << endl; 
    }

    return 0;
}
