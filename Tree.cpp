#include "Tree.h"
#include <iostream>

using namespace std;

Tree::Tree() {
    root = nullptr;
}

void Tree::buildTree() {
    root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->right = new Node(6);

    root->left->left->left = new Node(7);
    root->left->left->right = new Node(8);

    root->right->right->left = new Node(9);

    root->left->left->left->left = new Node(10);
    root->left->left->left->right = new Node(11);
}


void Tree::preorder(Node* node) {
    if (!node) return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

void Tree::postorder(Node* node) {
    if (!node) return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

void Tree::inorder(Node* node) {
    if (!node) return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}


void Tree::printPreorder() {
    preorder(root);
    cout << endl;
}

void Tree::printPostorder() {
    postorder(root);
    cout << endl;
}

void Tree::printInorder() {
    inorder(root);
    cout << endl;
}


void Tree::findLeaves(Node* node) {
    if (!node) return;

    if (!node->left && !node->right) {
        cout << node->data << " ";
    }

    findLeaves(node->left);
    findLeaves(node->right);
}

void Tree::printLeaves() {
    findLeaves(root);
    cout << endl;
}


int Tree::height(Node* node) {
    if (!node) return -1;

    int left = height(node->left);
    int right = height(node->right);

    return 1 + max(left, right);
}

int Tree::getHeight() {
    return height(root);
}


int Tree::depth(Node* node, int value, int currentDepth) {
    if (!node) return -1;

    if (node->data == value)
        return currentDepth;

    int left = depth(node->left, value, currentDepth + 1);
    if (left != -1) return left;

    return depth(node->right, value, currentDepth + 1);
}

int Tree::getDepth(int value) {
    return depth(root, value, 0);
}