#include <iostream>
#include "Tree.h"
using namespace std;

int main() {
    Tree t1;

    Node* r = new Node(8);
    r->left = new Node(4);
    r->right = new Node(9);
    r->left->left = new Node(2);
    t1.setRoot(r);

    cout << "--- Tree 1 Analysis ---" << endl;
    cout << "Min element: " << t1.min() << endl;
    cout << "Max element: " << t1.max() << endl;
    cout << "Leaves count: " << t1.countLeaves() << endl;
    cout << "Tree height: " << t1.getHeight() << endl;

    Tree t2 = t1;
    cout << "\nComparison (t1 == t2): " << (t1 == t2 ? "Equal" : "Not equal") << endl;

    t2.setRoot(new Node(100));
    cout << "Comparison after change: " << (t1 == t2 ? "Equal" : "Not equal") << endl;

    return 0;
}