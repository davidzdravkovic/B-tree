#include <iostream>
#include <vector>
#include <string>
#include "Btree.h"    // Your Btree class header
#include "Utility.h"  // Your Utility class header

// Function to print a subtree with text labels
void printBTreeText(std::vector<Btree*>* nodes, const std::string& indent, const std::string& label) {
    if (!nodes || nodes->empty()) return;

    std::cout << indent << label << ": ";
    for (auto n : *nodes) {
        std::cout << n->value << " ";
    }
    std::cout << std::endl;

    for (auto n : *nodes) {
        if (n->leftPointer)
            printBTreeText(n->leftPointer, indent + "    ", "Left child of " + std::to_string(n->value));
        if (n->rightPointer)
            printBTreeText(n->rightPointer, indent + "    ", "Right child of " + std::to_string(n->value));
    }
}

// Function to print the full B-tree
void printFullBTree() {
    if (!Btree::root) std::cout<<"Hay"<<std::endl;;

    std::cout << "Root level values: ";
    for (auto n : *Btree::root) std::cout << n->value << " ";
    std::cout << std::endl;

    for (auto n : *Btree::root) {
        if (n->leftPointer)
            printBTreeText(n->leftPointer, "    ", "Left child of " + std::to_string(n->value));
        if (n->rightPointer)
            printBTreeText(n->rightPointer, "    ", "Right child of " + std::to_string(n->value));
    }
}

int main() {
  std::vector<int> values = {
     5, 6, 7, 8, 9, 10, 11, 12 ,19, 18
   
};

    std::vector<Btree*> nodes;
    for (int val : values) {
        nodes.push_back(new Btree(val));
    }

    // Create B-tree from nodes
    Btree* tree;
    tree->creation(nodes);

    // Print the B-tree
    printFullBTree();

    // Cleanup (delete all nodes)
    for (Btree* n : nodes) {
        delete n;
    }

    return 0;
}
