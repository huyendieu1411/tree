#include <iostream>
#include <string>
using namespace std;

#define MAX 20

struct Node {
    string name;
    int indexValue;  
};

class ArrayBinaryTree {
private:
    Node tree[MAX];

public:
    ArrayBinaryTree() {
        for (int i = 0; i < MAX; i++) {
            tree[i].name = "";
            tree[i].indexValue = -1;
        }
    }

    bool isEmpty() {
        return tree[1].name == "";
    }

    void addNode(int pos, string name, int indexValue = -1) {
        tree[pos].name = name;
        tree[pos].indexValue = indexValue;
    }

    void preorder(int pos) {
        if (pos >= MAX || tree[pos].name == "") return;
        cout << tree[pos].name << " ";
        preorder(pos * 2);
        preorder(pos * 2 + 1);
    }

    void inorder(int pos) {
        if (pos >= MAX || tree[pos].name == "") return;
        inorder(pos * 2);
        cout << tree[pos].name << " ";
        inorder(pos * 2 + 1);
    }

    void postorder(int pos) {
        if (pos >= MAX || tree[pos].name == "") return;
        postorder(pos * 2);
        postorder(pos * 2 + 1);
        cout << tree[pos].name << " ";
    }
};

int main() {
    ArrayBinaryTree t;

    t.addNode(1, "A");
    t.addNode(2, "A.1", 5);
    t.addNode(3, "A.2", 10);

    t.addNode(4, "A.1.1");
    t.addNode(5, "A.1.2");

    t.addNode(6, "A.2.1");
    t.addNode(7, "A.2.2");

    cout << "Preorder: ";
    t.preorder(1);

    cout << "\nInorder: ";
    t.inorder(1);

    cout << "\nPostorder: ";
    t.postorder(1);

    return 0;
}
