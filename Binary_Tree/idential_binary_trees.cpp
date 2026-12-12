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

bool isSameTree(Node *p, Node *q) {
    if ((p == nullptr) && (q == nullptr)) {
        return true; 
    }

    if ((p == nullptr) || (q == nullptr)) {
        return false;
    } 

    return (p->data == q->data) && isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}

int main() {
    Node *root1 = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);

    Node *root2 = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(3);
    // root2->left->left = new Node(4);

    if (isSameTree(root1, root2)) {
        cout << "Tree1 and Tree2 are same" << endl; 
    }
    else {
        cout << "Not same" << endl; 
    }

    return 0;
}
