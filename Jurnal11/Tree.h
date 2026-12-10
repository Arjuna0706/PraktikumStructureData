/* file: tree.h */
#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

#include <iostream>
using namespace std;

typedef int infotype;
typedef struct Node *adrNode;

struct Node {
    infotype info;
    adrNode left;
    adrNode right;
};

void createTree(adrNode &root);
adrNode createNode(infotype x);
void insertNode(adrNode &root, adrNode p);
adrNode searchNode(adrNode root, infotype x);
void displayTree(adrNode root);
adrNode getMinNode(adrNode root);
adrNode getMaxNode(adrNode root);
adrNode getParentNode(adrNode root, adrNode p);
void deleteNode(adrNode &root, adrNode p);

#endif