#include <iostream>
#include "Tree.h"

using namespace std;

int main() {
    Tree tree;
    tree.buildTree();

    cout << "Leaves: ";
    tree.printLeaves();

    cout << "Tree height: " << tree.getHeight() << endl;

    cout << "Depth of peaks:\n";
    cout << "1: " << tree.getDepth(1) << endl;
    cout << "5: " << tree.getDepth(5) << endl;
    cout << "4: " << tree.getDepth(4) << endl;
    cout << "9: " << tree.getDepth(9) << endl;
    cout << "11: " << tree.getDepth(11) << endl;

    cout << "\nDirect bypass (Preorder): ";
    tree.printPreorder();

    cout << "Reverse bypass (Postorder): ";
    tree.printPostorder();

    cout << "Symmetric bypass (Inorder): ";
    tree.printInorder();

    return 0;
}