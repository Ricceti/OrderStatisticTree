#ifndef OST_HPP
#define OST_HPP

struct Node {
    int key;
    Node* left;
    Node* right;
    int height;
    int size;

    Node(int k);
};

int height(Node* t);
int sz(Node* t);
void update(Node* t);

void rotateWithLeftChild(Node*& k2);
void rotateWithRightChild(Node*& k1);
void doubleWithLeftChild(Node*& k3);
void doubleWithRightChild(Node*& k1);
void balance(Node*& t);

void insert(Node*& t, int x);
Node* select(Node* t, int k);
int rank(Node* t, int x);

void clear(Node*& t);

#endif
