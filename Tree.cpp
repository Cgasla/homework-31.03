#include "Tree.h"
#include <stdexcept>
#include <algorithm> // Обов'язково для std::min та std::max

// --- Конструктори та Деструктор ---

Tree::Tree() : root(nullptr) {}

Tree::~Tree() {
    destroy(root);
}

void Tree::destroy(Node* node) {
    if (node) {
        destroy(node->left);
        destroy(node->right);
        delete node;
    }
}

// --- Керування пам'яттю (Копіювання та Переміщення) ---

Node* Tree::copyNodes(Node* node) {
    if (!node) return nullptr;
    Node* newNode = new Node(node->data);
    newNode->left = copyNodes(node->left);
    newNode->right = copyNodes(node->right);
    return newNode;
}

Tree::Tree(const Tree& other) {
    root = copyNodes(other.root);
}

Tree& Tree::operator=(const Tree& other) {
    if (this != &other) {
        destroy(root);
        root = copyNodes(other.root);
    }
    return *this;
}

Tree::Tree(Tree&& other) noexcept : root(other.root) {
    other.root = nullptr;
}

Tree& Tree::operator=(Tree&& other) noexcept {
    if (this != &other) {
        destroy(root);
        root = other.root;
        other.root = nullptr;
    }
    return *this;
}

// --- Порівняння ---

bool Tree::isEqual(Node* a, Node* b) const {
    if (!a && !b) return true;
    if (!a || !b) return false;
    return (a->data == b->data) && isEqual(a->left, b->left) && isEqual(a->right, b->right);
}

bool Tree::operator==(const Tree& other) const {
    return isEqual(this->root, other.root);
}

// --- Пошук MIN та MAX (з використанням std::) ---

int Tree::findMin(Node* node) const {
    int res = node->data;
    // Явно вказуємо std::min, щоб не плутати з Tree::min()
    if (node->left) res = std::min(res, findMin(node->left));
    if (node->right) res = std::min(res, findMin(node->right));
    return res;
}

int Tree::min() const {
    if (!root) throw std::runtime_error("Tree is empty");
    return findMin(root);
}

int Tree::findMax(Node* node) const {
    int res = node->data;
    // Явно вказуємо std::max, щоб не плутати з Tree::max()
    if (node->left) res = std::max(res, findMax(node->left));
    if (node->right) res = std::max(res, findMax(node->right));
    return res;
}

int Tree::max() const {
    if (!root) throw std::runtime_error("Tree is empty");
    return findMax(root);
}

// --- Листки та Висота ---

int Tree::countLeavesRecursive(Node* node) const {
    if (!node) return 0;
    if (!node->left && !node->right) return 1;
    return countLeavesRecursive(node->left) + countLeavesRecursive(node->right);
}

int Tree::countLeaves() const {
    return countLeavesRecursive(root);
}

int Tree::getHeightRecursive(Node* node) const {
    if (!node) return -1;
    // Тут також додаємо std:: перед max
    return 1 + std::max(getHeightRecursive(node->left), getHeightRecursive(node->right));
}

int Tree::getHeight() const {
    return getHeightRecursive(root);
}