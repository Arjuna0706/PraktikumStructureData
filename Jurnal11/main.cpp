#include "tree.h"

int main() {
    adrNode root;
    createTree(root);

    infotype x;
    for (int i = 0; i < 9; i++) {
        cout << "Masukkan node: ";
        cin >> x;
        insertNode(root, createNode(x));
    }

    cout << endl;
    cout << "Node dalam BST: ";
    displayTree(root);
    cout << endl;

    while (root != nullptr) {
        cout << endl;
        cout << "Masukkan nilai node yang ingin dihapus: ";
        cin >> x;

        adrNode p = searchNode(root, x);
        if (p == nullptr) {
            cout << "Node tidak ditemukan." << endl;
        } else {
            deleteNode(root, p);
            cout << "Node dalam BST setelah penghapusan: ";
            displayTree(root);
            cout << endl;
        }
    }

    cout << endl;
    cout << "SELESAI" << endl;
    return 0;
}