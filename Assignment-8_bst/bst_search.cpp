#include <iostream>
#include <vector>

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
    // duplicates ignored
    return root;
}

// Recursive search
bool searchRec(Node* root, int key) {
    if (!root) return false;
    if (root->data == key) return true;
    if (key < root->data) return searchRec(root->left, key);
    else return searchRec(root->right, key);
}

// Iterative search
bool searchIter(Node* root, int key) {
    while (root) {
        if (root->data == key) return true;
        root = (key < root->data) ? root->left : root->right;
    }
    return false;
}

Node* findMin(Node* root) {
    if (!root) return nullptr;
    while (root->left) root = root->left;
    return root;
}

Node* findMax(Node* root) {
    if (!root) return nullptr;
    while (root->right) root = root->right;
    return root;
}

Node* inorderSuccessor(Node* root, int key) {
    Node* target = nullptr;
    // find node
    while (root) {
        if (key < root->data) { target = root; root = root->left; }
        else if (key > root->data) { root = root->right; }
        else break;
    }
    if (!root) return nullptr; // not found
    if (root->right) return findMin(root->right);
    return target; // first ancestor where we went left
}

Node* inorderPredecessor(Node* root, int key) {
    Node* target = nullptr;
    while (root) {
        if (key > root->data) { target = root; root = root->right; }
        else if (key < root->data) { root = root->left; }
        else break;
    }
    if (!root) return nullptr;
    if (root->left) return findMax(root->left);
    return target;
}

int main() {
    Node* root = nullptr;
    std::vector<int> keys = {50, 30, 20, 40, 70, 60, 80};
    for (int k : keys) root = insert(root, k);

    int searchKey = 40;
    std::cout << "Search " << searchKey << " (recursive): " << (searchRec(root, searchKey) ? "found" : "not found") << "\n";
    std::cout << "Search " << searchKey << " (iterative): " << (searchIter(root, searchKey) ? "found" : "not found") << "\n";

    Node* minNode = findMin(root);
    Node* maxNode = findMax(root);
    if (minNode) std::cout << "Minimum: " << minNode->data << "\n";
    if (maxNode) std::cout << "Maximum: " << maxNode->data << "\n";

    int key = 60;
    Node* succ = inorderSuccessor(root, key);
    Node* pred = inorderPredecessor(root, key);
    if (succ) std::cout << "Inorder successor of " << key << " is " << succ->data << "\n";
    else std::cout << "No inorder successor for " << key << "\n";
    if (pred) std::cout << "Inorder predecessor of " << key << " is " << pred->data << "\n";
    else std::cout << "No inorder predecessor for " << key << "\n";
    return 0;
}
