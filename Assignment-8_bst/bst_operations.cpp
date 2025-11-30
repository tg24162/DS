#include <iostream>
#include <algorithm>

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
    // ignore duplicates
    return root;
}

Node* findMin(Node* root) {
    while (root && root->left) root = root->left;
    return root;
}

Node* deleteNode(Node* root, int key) {
    if (!root) return nullptr;
    if (key < root->data) root->left = deleteNode(root->left, key);
    else if (key > root->data) root->right = deleteNode(root->right, key);
    else {
        // node found
        if (!root->left) {
            Node* tmp = root->right;
            delete root;
            return tmp;
        } else if (!root->right) {
            Node* tmp = root->left;
            delete root;
            return tmp;
        } else {
            Node* succ = findMin(root->right);
            root->data = succ->data;
            root->right = deleteNode(root->right, succ->data);
        }
    }
    return root;
}

int maxDepth(Node* root) {
    if (!root) return 0;
    return 1 + std::max(maxDepth(root->left), maxDepth(root->right));
}

int minDepth(Node* root) {
    if (!root) return 0;
    if (!root->left && !root->right) return 1;
    if (!root->left) return 1 + minDepth(root->right);
    if (!root->right) return 1 + minDepth(root->left);
    return 1 + std::min(minDepth(root->left), minDepth(root->right));
}

void inorderPrint(Node* root) {
    if (!root) return;
    inorderPrint(root->left);
    std::cout << root->data << ' ';
    inorderPrint(root->right);
}

int main() {
    Node* root = nullptr;
    int keys[] = {50, 30, 20, 40, 70, 60, 80};
    for (int k : keys) root = insert(root, k);
    std::cout << "Inorder before deletion: ";
    inorderPrint(root);
    std::cout << "\n";

    root = deleteNode(root, 20);
    root = deleteNode(root, 30);
    root = deleteNode(root, 50);
    std::cout << "Inorder after deletions: ";
    inorderPrint(root);
    std::cout << "\n";

    std::cout << "Max depth: " << maxDepth(root) << "\n";
    std::cout << "Min depth: " << minDepth(root) << "\n";
    return 0;
}
