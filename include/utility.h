#ifndef UTILITY_H
#define UTILITY_H
#include <vector>
#include "bTree.h"

class Utility {
public :
 static void bubble (std::vector<Btree*> *node);
 static bool rootSplit(std::vector<Btree*> *rootPtr);
 static bool rootSplitByChild(std::vector<Btree*> *rootPtr, Btree *nextKey);
 static void childSplit(std::vector<Btree*> *childPtr);


static int searchIndex(std::vector<Btree*> *node, Btree *key,size_t size);
static bool checkingLeaf(std::vector<Btree*> *node, Btree *key,int index);

};

#endif