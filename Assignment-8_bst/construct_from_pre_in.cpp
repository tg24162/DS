#include <iostream>
#include <vector>
#include <unordered_map>

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* buildTreeHelper(const std::vector<int>& preorder, int preStart, int preEnd,
                      const std::vector<int>& inorder, int inStart, int inEnd,
                      const std::unordered_map<int,int>& inIndex) {
    if (preStart > preEnd || inStart > inEnd) return nullptr;
    int rootVal = preorder[preStart];
    Node* root = new Node(rootVal);
    int idx = inIndex.at(rootVal);
    int leftSize = idx - inStart;
    root->left = buildTreeHelper(preorder, preStart+1, preStart+leftSize,
                                 inorder, inStart, idx-1, inIndex);
    root->right = buildTreeHelper(preorder, preStart+leftSize+1, preEnd,
                                  inorder, idx+1, inEnd, inIndex);
    return root;
}

Node* buildTree(const std::vector<int>& preorder, const std::vector<int>& inorder) {
    std::unordered_map<int,int> inIndex;
    for (size_t i = 0; i < inorder.size(); ++i) inIndex[inorder[i]] = i;
    return buildTreeHelper(preorder, 0, (int)preorder.size()-1,
                           inorder, 0, (int)inorder.size()-1, inIndex);
}

void inorderPrint(Node* root) {
    if (!root) return;
    inorderPrint(root->left);
    std::cout << root->data << ' ';
    inorderPrint(root->right);
}

int main() {
    std::vector<int> preorder = {3,9,20,15,7};
    std::vector<int> inorder = {9,3,15,20,7};
    Node* root = buildTree(preorder, inorder);
    std::cout << "Inorder of constructed tree: ";
    inorderPrint(root);
    std::cout << std::endl;
    return 0;
}
