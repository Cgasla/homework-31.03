#include <iostream>
#include "Tree.h"
using namespace std;
int main() {
    Tree t;

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);

    t.setRoot(root);

    cout << "Kilkist lystiv u derevi: " << t.countLeaves() << endl;

    return 0;
}