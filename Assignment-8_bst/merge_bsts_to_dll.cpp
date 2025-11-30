#include <iostream>
#include <vector>

struct Node {
    int data;
    Node* left;   // for BST: left child; for DLL: previous node
    Node* right;  // for BST: right child; for DLL: next node
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// BST insertion (no duplicates)
Node* bstInsert(Node* root, int key) {
    if (!root) return new Node(key);
    if (key < root->data) root->left = bstInsert(root->left, key);
    else if (key > root->data) root->right = bstInsert(root->right, key);
    return root;
}

// Convert BST to sorted doubly linked list using in‑order traversal
void bstToDLL(Node* root, Node*& head, Node*& prev) {
    if (!root) return;
    bstToDLL(root->left, head, prev);
    // link current node
    if (!head) head = root; // first (smallest) node becomes head
    root->left = prev;      // prev is previous DLL node
    if (prev) prev->right = root;
    prev = root;            // move prev to current
    bstToDLL(root->right, head, prev);
}

Node* convertBSTtoDLL(Node* root) {
    Node* head = nullptr;
    Node* prev = nullptr;
    bstToDLL(root, head, prev);
    return head;
}

// Merge two sorted doubly linked lists
Node* mergeDLL(Node* a, Node* b) {
    if (!a) return b;
    if (!b) return a;
    Node* head = nullptr;
    Node* tail = nullptr;
    while (a && b) {
        Node* smaller = (a->data < b->data) ? a : b;
        if (smaller == a) a = a->right; else b = b->right;
        smaller->left = tail;
        if (tail) tail->right = smaller;
        else head = smaller;
        tail = smaller;
    }
    Node* remaining = a ? a : b;
    while (remaining) {
        remaining->left = tail;
        if (tail) tail->right = remaining;
        else head = remaining;
        tail = remaining;
        remaining = remaining->right;
    }
    return head;
}

void printDLL(Node* head) {
    std::cout << "Merged DLL: ";
    for (Node* cur = head; cur; cur = cur->right) {
        std::cout << cur->data << ' ';
    }
    std::cout << std::endl;
}

int main() {
    // First BST
    Node* bst1 = nullptr;
    std::vector<int> keys1 = {20, 10, 30, 5, 15};
    for (int k : keys1) bst1 = bstInsert(bst1, k);
    // Second BST
    Node* bst2 = nullptr;
    std::vector<int> keys2 = {25, 22, 27, 24, 28};
    for (int k : keys2) bst2 = bstInsert(bst2, k);

    // Convert to DLLs
    Node* dll1 = convertBSTtoDLL(bst1);
    Node* dll2 = convertBSTtoDLL(bst2);

    // Merge
    Node* merged = mergeDLL(dll1, dll2);
    printDLL(merged);
    return 0;
}
