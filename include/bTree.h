#ifndef BTREE_H
#define BTREE_H
#include <vector>

class Btree {

public:

 Btree() {}    

static std::vector<Btree*>* root;

std::vector<Btree*>* leftPointer=nullptr;

std::vector<Btree*>* rightPointer=nullptr;

std::vector<Btree*>* parentPointer=nullptr;

int value;

Btree (int v) {
    value=v;
   
};

std::vector<Btree*> insert(std::vector<int> &vec);

void creation(std::vector<Btree*> &structure);

void searchElement(std::vector<Btree> &structure);

void insertElement(std::vector<Btree> &structure);

void deleteElement(std::vector<Btree> &structure);



};

#endif