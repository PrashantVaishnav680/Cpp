#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* createNode(int val) {
    return new Node{val, nullptr, nullptr};
}

// Insert a node into BST
Node* insert(Node* root, int val) {
    if (!root) return createNode(val);
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

// Search a value in BST
bool search(Node* root, int key) {
    if (!root) return false;
    if (root->data == key) return true;
    return key < root->data ? search(root->left, key) : search(root->right, key);
}

// Inorder Traversal (LNR)
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Preorder Traversal (NLR)
void preorder(Node* root) {
    if (root) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal (LRN)
void postorder(Node* root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

int main() {
    Node* root = nullptr;
    int choice, val;

    do {
        cout << "\n--- BST MENU ---\n";
        cout << "1. Insert\n2. Search\n3. Inorder\n4. Preorder\n5. Postorder\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                root = insert(root, val);
                break;
            case 2:
                cout << "Enter value to search: ";
                cin >> val;
                if (search(root, val)) cout << "Found!\n";
                else cout << "Not found!\n";
                break;
            case 3:
                cout << "Inorder: ";
                inorder(root);
                cout << endl;
                break;
            case 4:
                cout << "Preorder: ";
                preorder(root);
                cout << endl;
                break;
            case 5:
                cout << "Postorder: ";
                postorder(root);
                cout << endl;
                break;
        }
    } while (choice != 0);

    return 0;
}
