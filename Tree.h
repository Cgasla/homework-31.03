#pragma once
#include "Node.h"
#include <vector>

class Tree {
private:
    Node* root;

    void preorder(Node* node);
    void postorder(Node* node);
    void inorder(Node* node);

    int height(Node* node);
    int depth(Node* node, int value, int currentDepth);
    void findLeaves(Node* node);

public:
    Tree();

    void buildTree();

    void printPreorder();
    void printPostorder();
    void printInorder();

    void printLeaves();

    int getHeight();
    int getDepth(int value);
};