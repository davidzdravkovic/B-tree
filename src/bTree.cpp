#include "../include/bTree.h"
#include "../include/utility.h"
#include <vector>
#include <iostream>

std::vector<Btree*> * Btree::root=new std::vector<Btree*>();

std::vector<Btree*> Btree :: insert (std::vector<int> &vec) {
 
     std::vector<Btree*> node;

     if(vec.empty()) {
      creation(node);
    }
  
for (int i = 0; i < vec.size(); i++) {
    Btree* key = new Btree(vec[i]); 
    node.push_back(key);             
}
    
   creation(node);
   return node;
}

void Btree :: creation (std::vector<Btree*> &structure) {


for(int i=0; i<structure.size(); i++ ) {

  root->push_back(structure[i]);


  
  
 bool splits=Utility :: rootSplit(root); //root spliting if 5 elements and child pointer is nullptr

 if(splits) {
  continue;
 }


 if ((*root)[0]->leftPointer!=nullptr) {
   
  Btree* nextKey=structure[i];

  Utility :: bubble (root);
  
  std::cout<<nextKey->value<<std::endl;

  for(int i=0; i<root->size(); i++ ) {

 std::cout<<(*root)[i]->value<<". "<<std::endl;
  
  }




 

  if(root->size()==2) {
    std::cout<<"AM i here"<<std::endl;
    if(nextKey==(*root)[0]) {
    
     std::cout<<"AM i here1"<<std::endl;
      Utility :: insertSecondElement(root,nextKey);


    }
      else if(nextKey==(*root)[1]) {
        
     std::cout<<"AM i here10"<<std::endl;
        std::cout<< (*root)[0]->value <<std::endl;
        Btree* left = (*root)[0];
        Btree* key  = (*root)[1];

     root->erase(root->begin() + 1);   // erase only the 2nd element

     left->rightPointer->push_back(key);
     Utility::insertSecondElement(root, key); 
      }
  }

  if(root->size()==3) {

    std::cout<<"AM i here00"<<std::endl;

    if(nextKey==(*root)[0]) {
      (*root)[1]->leftPointer->push_back(nextKey);

        root->erase(root->begin());

      Utility :: insertThreeElement(root,nextKey);   
      }

      else if(nextKey==(*root)[1]) {
      (*root)[0]->rightPointer->push_back(nextKey);
      root->erase(root->begin(), root->begin() + 1);

      Utility :: insertThreeElement(root,nextKey);   
      }
      else if (nextKey==(*root)[2]) {
    
      Utility :: insertThreeElement(root,nextKey);   

      }
  }
  if(root->size()==4) {
    if(nextKey==(*root)[0]) {
      (*root)[1]->leftPointer->push_back(nextKey);
      root->erase(root->begin());

      Utility :: childSplit ((*root)[1]->leftPointer);
      }
      else if(nextKey==(*root)[1]) {
      (*root)[0]->rightPointer->push_back(nextKey);
      root->erase(root->begin(), root->begin() + 1);

      Utility :: childSplit ((*root)[0]->leftPointer);   
      }
      else if (nextKey==(*root)[2]) {
      (*root)[1]->rightPointer->push_back(nextKey);
      root->erase(root->begin(), root->begin() + 2);

        Utility :: childSplit ((*root)[1]->rightPointer); 
      }
       else if (nextKey==(*root)[3]) {
      (*root)[2]->rightPointer->push_back(nextKey);
      root->erase(root->begin(), root->begin() + 3);
        Utility :: childSplit ((*root)[2]->rightPointer); 
      }
  
  

 }


}



}
}

