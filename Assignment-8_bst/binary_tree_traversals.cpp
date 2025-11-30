#include <iostream>
#include <vector>

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

void preorder(Node* root, std::vector<int>& out) {
    if (!root) return;
    out.push_back(root->data);
    preorder(root->left, out);
    preorder(root->right, out);
}

void inorder(Node* root, std::vector<int>& out) {
    if (!root) return;
    inorder(root->left, out);
    out.push_back(root->data);
    inorder(root->right, out);
}

void postorder(Node* root, std::vector<int>& out) {
    if (!root) return;
    postorder(root->left, out);
    postorder(root->right, out);
    out.push_back(root->data);
}

Node* newNode(int val) {
    return new Node(val);
}

int main() {
    // Construct a simple binary tree
    //        1
    //       / \
    //      2   3
    //     / \   \
    //    4   5   6
    Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);
    root->right->right = newNode(6);

    std::vector<int> pre, in, post;
    preorder(root, pre);
    inorder(root, in);
    postorder(root, post);

    std::cout << "Pre-order: ";
    for (int v : pre) std::cout << v << ' ';
    std::cout << "\nIn-order: ";
    for (int v : in) std::cout << v << ' ';
    std::cout << "\nPost-order: ";
    for (int v : post) std::cout << v << ' ';
    std::cout << std::endl;
    return 0;
}
