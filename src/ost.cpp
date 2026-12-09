#include "ost.hpp"

#include <algorithm>

Node::Node(int k) : key(k), left(nullptr), right(nullptr), height(0), size(1) {
}

int height(Node* t) {
    if (t == nullptr)
        return -1;
    return t->height;
}

int sz(Node* t) {
    if (t == nullptr)
        return 0;
    return t->size;
}

void update(Node* t) {
    t->height = 1 + std::max(height(t->left), height(t->right));
    t->size = 1 + sz(t->left) + sz(t->right);
}

void rotateWithLeftChild(Node*& k2) {
    Node* k1 = k2->left;
    k2->left = k1->right;
    k1->right = k2;
    update(k2);
    update(k1);
    k2 = k1;
}

void rotateWithRightChild(Node*& k1) {
    Node* k2 = k1->right;
    k1->right = k2->left;
    k2->left = k1;
    update(k1);
    update(k2);
    k1 = k2;
}

void doubleWithLeftChild(Node*& k3) {
    rotateWithRightChild(k3->left);
    rotateWithLeftChild(k3);
}

void doubleWithRightChild(Node*& k1) {
    rotateWithLeftChild(k1->right);
    rotateWithRightChild(k1);
}

void balance(Node*& t) {
    if (t == nullptr)
        return;

    if (height(t->left) - height(t->right) > 1) {
        if (height(t->left->left) >= height(t->left->right))
            rotateWithLeftChild(t);
        else
            doubleWithLeftChild(t);
    }
    else if (height(t->right) - height(t->left) > 1) {
        if (height(t->right->right) >= height(t->right->left))
            rotateWithRightChild(t);
        else
            doubleWithRightChild(t);
    }

    update(t);
}

void insert(Node*& t, int x) {
    if (t == nullptr)
        t = new Node(x);
    else if (x < t->key)
        insert(t->left, x);
    else if (t->key < x)
        insert(t->right, x);
    balance(t);
}

Node* select(Node* t, int k) {
    while (t != nullptr) {
        int r = sz(t->left) + 1;
        if (k == r)
            return t;
        if (k < r)
            t = t->left;
        else {
            k = k - r;
            t = t->right;
        }
    }
    return nullptr;
}

int rank(Node* t, int x) {
    int acc = 0;
    while (t != nullptr) {
        if (x < t->key)
            t = t->left;
        else if (x == t->key)
            return acc + sz(t->left) + 1;
        else {
            acc += sz(t->left) + 1;
            t = t->right;
        }
    }
    return 0;
}

void clear(Node*& t) {
    if (t == nullptr)
        return;
    clear(t->left);
    clear(t->right);
    delete t;
    t = nullptr;
}
