#include <iostream>
#include <vector>
#include <unordered_map>

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* buildTreeHelper(const std::vector<int>& inorder, int inStart, int inEnd,
                      const std::vector<int>& postorder, int postStart, int postEnd,
                      const std::unordered_map<int,int>& inIndex) {
    if (inStart > inEnd || postStart > postEnd) return nullptr;
    int rootVal = postorder[postEnd];
    Node* root = new Node(rootVal);
    int idx = inIndex.at(rootVal);
    int leftSize = idx - inStart;
    root->left = buildTreeHelper(inorder, inStart, idx-1,
                                 postorder, postStart, postStart+leftSize-1, inIndex);
    root->right = buildTreeHelper(inorder, idx+1, inEnd,
                                  postorder, postStart+leftSize, postEnd-1, inIndex);
    return root;
}

Node* buildTree(const std::vector<int>& inorder, const std::vector<int>& postorder) {
    std::unordered_map<int,int> inIndex;
    for (size_t i = 0; i < inorder.size(); ++i) inIndex[inorder[i]] = i;
    return buildTreeHelper(inorder, 0, (int)inorder.size()-1,
                           postorder, 0, (int)postorder.size()-1, inIndex);
}

void inorderPrint(Node* root) {
    if (!root) return;
    inorderPrint(root->left);
    std::cout << root->data << ' ';
    inorderPrint(root->right);
}

int main() {
    std::vector<int> inorder = {9,3,15,20,7};
    std::vector<int> postorder = {9,15,7,20,3};
    Node* root = buildTree(inorder, postorder);
    std::cout << "Inorder of constructed tree: ";
    inorderPrint(root);
    std::cout << std::endl;
    return 0;
}
