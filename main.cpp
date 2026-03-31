#include <iostream>
#include "Tree.h"
using namespace  std;
int main() {
    Tree t1;
    Node* r = new Node(8);
    r->left = new Node(4);
    r->right = new Node(9);
    r->left->left = new Node(2);
    t1.setRoot(r);

    cout << "Tree 1: Min = " << t1.min() << ", Max = " << t1.max() << endl;

    Tree t2 = t1;
    cout << "Comparison (t1 == t2): " << (t1 == t2 ? "Equal" : "Not equal") << endl;

    Tree t3 = std::move(t1);
    cout << "After move, t3 max: " << t3.max() <<endl;

    return 0;
}