#include <iostream>
#include <string>
using namespace std;

struct Node {
    string name;
    int indexValue;
    Node* left;
    Node* right;
};

Node* createNode(string name, int indexValue = -1) {
    Node* p = new Node;
    p->name = name;
    p->indexValue = indexValue;
    p->left = NULL;
    p->right = NULL;
    return p;
}

bool isEmpty(Node* root) {
    return root == NULL;
}

void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->name << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->name << " ";
    inorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->name << " ";
}

int main() {
    Node* root = createNode("A");

    root->left  = createNode("A.1", 5);
    root->right = createNode("A.2", 10);

    root->left->left  = createNode("A.1.1");
    root->left->right = createNode("A.1.2");

    root->right->left  = createNode("A.2.1");
    root->right->right = createNode("A.2.2");

    cout << "Preorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}
