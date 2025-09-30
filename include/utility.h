#ifndef UTILITY_H
#define UTILITY_H
#include <vector>
#include "bTree.h"

class Utility {
public :
 static void bubble (std::vector<Btree*> *node);
 static bool rootSplit(std::vector<Btree*> *rootPtr);
 static void childSplit(std::vector<Btree*> *childPtr);\

  static void threeElements(std::vector<Btree*> *&parentVect, std::vector<Btree*> *&childPtr, Btree *&key);
  static void fourElements(std::vector<Btree*> *&parentVect, std::vector<Btree*> *&childPtr,  Btree *&key);

  static void fiveElementChild(std::vector<Btree*> *&parentVect, std::vector<Btree*> *&childPtr,  Btree *&key);

  static void insertSecondElement(std::vector<Btree*> *&childVect, Btree *&key);

  static void insertThreeElement(std::vector<Btree*> *&childVect, Btree *&key);

  static void insertForthElement(std::vector<Btree*> *&childVect, Btree *&key);
 
   static void insertFifthElement(std::vector<Btree*> *&childVect, Btree *&key);

};

#endif