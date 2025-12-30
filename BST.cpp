#include <iostream>
using namespace std;
class Node {
public:
int data;
Node* left;
Node* right;
Node(int value) {
data = value;
left = NULL;
right = NULL;
}
};
class BST {
private:
Node* root;
Node* insert(Node* node, int value) {
if (node == NULL) {
return new Node(value);
}
if (value < node->data)
node->left = insert(node->left, value);
else if (value > node->data)
node->right = insert(node->right, value);
return node;
}
void inorder(Node* node) {
if (node == NULL)
return;
inorder(node->left);
cout << node->data << " ";
inorder(node->right);
}
bool search(Node* node, int key) {
if (node == NULL)
return false;
if (node->data == key)
return true;
if (key < node->data)
return search(node->left, key);
else
return search(node->right, key);
}
public:
BST() {
root = NULL;
}
void insert(int value) {
root = insert(root, value);
}
void inorder() {
inorder(root);
}
bool search(int key) {
return search(root, key);
}
};
int main() {
BST tree;
tree.insert(10);
tree.insert(5);
tree.insert(15);
tree.insert(2);
tree.insert(7);
cout << "Inorder Traversal: ";
tree.inorder();
cout << "\nSearch 7: ";
if (tree.search(0))
cout << "Found";
else
cout << "Not Found";
return 0;
}
