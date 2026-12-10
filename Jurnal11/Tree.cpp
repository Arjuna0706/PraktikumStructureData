#include "tree.h"

void createTree(adrNode &root) {
    root = nullptr;
}

adrNode createNode(infotype x) {
    adrNode p = new Node;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

void insertNode(adrNode &root, adrNode p) {
    if (root == nullptr) {
        root = p;
    } else if (p->info < root->info) {
        insertNode(root->left, p);
    } else {
        insertNode(root->right, p);
    }
}

adrNode searchNode(adrNode root, infotype x) {
    if (root == nullptr) {
        return nullptr;
    } else if (x < root->info) {
        return searchNode(root->left, x);
    } else if (x > root->info) {
        return searchNode(root->right, x);
    }
    return root;
}

void displayTree(adrNode root) {
    if (root != nullptr) {
        displayTree(root->left);
        cout << root->info << " ";
        displayTree(root->right);
    }
}

adrNode getMinNode(adrNode root) {
    if (root == nullptr) {
        return nullptr;
    }
    while (root->left != nullptr) {
        root = root->left;
    }
    return root;
}

adrNode getMaxNode(adrNode root) {
    if (root == nullptr) {
        return nullptr;
    }
    while (root->right != nullptr) {
        root = root->right;
    }
    return root;
}

adrNode getParentNode(adrNode root, adrNode p) {
    if (root == nullptr || p == nullptr || root == p) {
        return nullptr;
    }
    if (root->left == p || root->right == p) {
        return root;
    }
    if (p->info < root->info) {
        return getParentNode(root->left, p);
    } else {
        return getParentNode(root->right, p);
    }
}

void deleteNode(adrNode &root, adrNode p) {
    if (root == nullptr || p == nullptr) {
        return;
    }

    if (p->left != nullptr && p->right != nullptr) {
        adrNode pengganti = getMinNode(p->right);
        infotype nilai = pengganti->info;
        deleteNode(root, pengganti);
        p->info = nilai;
    } else {
        adrNode anak = (p->left != nullptr) ? p->left : p->right;
        adrNode parent = getParentNode(root, p);

        if (parent == nullptr) {          
            root = anak;
        } else if (parent->left == p) {
            parent->left = anak;
        } else {
            parent->right = anak;
        }
        delete p;
    }
}