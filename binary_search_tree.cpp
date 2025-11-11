#include<bits/stdc++.h>
using namespace std;

struct bst {
    int val;
    bst *left, *right;
    bst(int x) : val(x), left(NULL), right(NULL) {}
};

//The Print Style Is Root -> Left -> Right
void pre(bst* root) {
    if(root == NULL) return;
    cout << root->val << ' ';
    pre(root->left);
    pre(root->right);
}
//The Print Style Is Left -> Root -> Right
void In(bst* root) {
    if(root == NULL) return;
    In(root->left);
    cout << root->val << ' ';
    In(root->right);
}
//The Print Style Is Left -> Right -> Root
void Post(bst* root) {
    if(root == NULL) return;
    Post(root->left);
    Post(root->right);
    cout << root->val << ' ';
}

// Insert
bst* insert(bst* root, int x) {
    if(root == NULL) return new bst(x);
    if(x < root->val) root->left = insert(root->left, x);
    else root->right = insert(root->right, x);
    return root;
}

// Find minimum (used in deletion)
bst* findMin(bst* root) {
    while(root->left != NULL) root = root->left;
    return root;
}

// Delete node
bst* deleteNode(bst* root, int x) {
    if(root == NULL) return root;

    if(x < root->val) {
        root->left = deleteNode(root->left, x);
    }
    else if(x > root->val) {
        root->right = deleteNode(root->right, x);
    }
    else {
        // Node found
        if(root->left == NULL) {
            bst* temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL) {
            bst* temp = root->left;
            delete root;
            return temp;
        }
        // Node has two children
        bst* temp = findMin(root->right);
        root->val = temp->val;
        root->right = deleteNode(root->right, temp->val);
    }
    return root;
}

// Delete entire tree (optional, avoids memory leak)
void deleteTree(bst* root) {
    if(root == NULL) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    int n;
    cin >> n;
    bst* root = NULL;
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        root = insert(root, x);
    }

    cout << "PreOrder is: ";
    pre(root);
    cout << endl;

    cout << "InOrder is: ";
    In(root);
    cout << endl;

    cout << "PostOrder is: ";
    Post(root);
    cout << endl;

    // Delete a node
    int delVal;
    cout << "Enter value to delete: ";
    cin >> delVal;
    root = deleteNode(root, delVal);

    cout << "After deletion, InOrder is: ";
    In(root);
    cout << endl;
    // Free memory
    deleteTree(root);
    return 0;
}
