#include <iostream>
#include <climits>

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->data) root->left = insert(root->left, key);
    else if (key > root->data) root->right = insert(root->right, key);
    return root; // ignore duplicates
}

bool isBSTUtil(Node* node, long long minVal, long long maxVal) {
    if (!node) return true;
    if (node->data <= minVal || node->data >= maxVal) return false;
    return isBSTUtil(node->left, minVal, node->data) &&
           isBSTUtil(node->right, node->data, maxVal);
}

bool isBST(Node* root) {
    return isBSTUtil(root, LLONG_MIN, LLONG_MAX);
}

void inorderPrint(Node* root) {
    if (!root) return;
    inorderPrint(root->left);
    std::cout << root->data << ' ';
    inorderPrint(root->right);
}

int main() {
    Node* root = nullptr;
    // Build a BST
    int keys[] = {50, 30, 20, 40, 70, 60, 80};
    for (int k : keys) root = insert(root, k);
    std::cout << "Inorder traversal: ";
    inorderPrint(root);
    std::cout << "\n";
    std::cout << "Is BST? " << (isBST(root) ? "Yes" : "No") << "\n";
    // Create a non‑BST by breaking the property
    root->left->right->data = 55; // violates BST rule
    std::cout << "After corrupting tree, Is BST? " << (isBST(root) ? "Yes" : "No") << "\n";
    return 0;
}
