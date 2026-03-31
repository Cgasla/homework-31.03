#ifndef TREE_H
#define TREE_H

struct Node {
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Tree {
private:
    Node* root;

    void destroy(Node* node);
    Node* copyNodes(Node* node);
    bool isEqual(Node* a, Node* b) const;
    int findMin(Node* node) const;
    int findMax(Node* node) const;
    int countLeavesRecursive(Node* node) const;
    int getHeightRecursive(Node* node) const;

public:
    Tree();
    ~Tree();

    Tree(const Tree& other);
    Tree& operator=(const Tree& other);

    Tree(Tree&& other) noexcept;
    Tree& operator=(Tree&& other) noexcept;

    bool operator==(const Tree& other) const;

    int min() const;
    int max() const;
    int countLeaves() const;
    int getHeight() const;

    void setRoot(Node* node) { root = node; }
    Node* getRoot() const { return root; }
};

#endif