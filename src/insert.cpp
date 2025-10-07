#include "../include/insert.h"
#include "../include/bTree.h"
#include "../include/utility.h"
#include <iostream>




void Insert :: insert (std::vector<Btree*>* node, Btree* key) {

size_t size = node->size();
                                       

                                              
 Utility::bubble(node);

 if(size==3) {


int index=Utility::searchIndex(node,key,size);
bool isLeaf =Utility::checkingLeaf(node, key, index);


if(!isLeaf) {

  if(index==0) {

   Btree *key1=key;

   key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[0]->leftPointer->push_back(key1);


   insert((*node)[0]->leftPointer,key1);
    
  }
  else if(index==1) {

   Btree *key1=key;

   key->parentPointer=(*node)[0]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[0]->rightPointer->push_back(key1);



   insert((*node)[0]->rightPointer,key1);
    
  }


  else if(index==2) {

   Btree *key1=key;

   key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[1]->rightPointer->push_back(key1);


   insert((*node)[1]->rightPointer,key1);
  }
 }
 
}
 else if(size==4) {

  
 int index=Utility::searchIndex(node,key,size);
bool isLeaf =Utility:: checkingLeaf(node, key, index);

if(!isLeaf) {

  if(index==0) {

   Btree *key1=key;

    key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[0]->leftPointer->push_back(key1);


   insert((*node)[0]->leftPointer,key1);
    
  }
  else if(index==1) {

   Btree *key1=key;

    key->parentPointer=(*node)[0]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[0]->rightPointer->push_back(key1);


   insert((*node)[0]->rightPointer,key1);
    
  }

  else if(index==2) {

   Btree *key1=key;
   
   key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[1]->rightPointer->push_back(key1);


   insert((*node)[1]->rightPointer,key1);

 }
 else if(index==3) {

   Btree *key1=key;

    key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[2]->rightPointer->push_back(key1);



   insert((*node)[2]->rightPointer,key1);

 }
}

 }
 else if(size==5) {
  
     

int index=  Utility:: searchIndex(node,key,size);
bool isLeaf =   Utility:: checkingLeaf(node, key, index);

if(!isLeaf) {

if(index==0) {
    Btree *key1=key;

    key->parentPointer=(*node)[0]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[0]->leftPointer->push_back(key1);


   insert((*node)[0]->leftPointer,key1);
 
    }
    if(index==1) {

 Btree *key1=key;

    key->parentPointer=(*node)[0]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[0]->rightPointer->push_back(key1);

   insert((*node)[0]->rightPointer,key1);
   
    }

    if(index==2) {
    Btree *key1=key;
   
   key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[1]->rightPointer->push_back(key1);


   insert((*node)[1]->rightPointer,key1);
    }


    if(index==3) {
   
       Btree *key1=key;

    key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[2]->rightPointer->push_back(key1);

   insert((*node)[2]->rightPointer,key1);
   }
    

    if(index==4) {

     Btree *key1=key;

    key->parentPointer=(*node)[1]->parentPointer;

   node->erase(node->begin() +index);

   (*node)[3]->rightPointer->push_back(key1);


   insert((*node)[3]->rightPointer,key1);
  
    }
  }
  
//////////////////////////////////////////////////////////////////////////////////////////////
if(isLeaf) {
    if(index==0) {

         
      key->parentPointer = (*node)[1]->parentPointer;
      
       Utility::  childSplit(node);// child needs to be sent 
    
 
    }
    if(index==1) {


    
      key->parentPointer = (*node)[0]->parentPointer;
  
      Utility::   childSplit(node); 
    }
   
    
    if(index==2) {
     
      key->parentPointer = (*node)[1]->parentPointer;
     
      
      Utility::  childSplit(node); 
    }


    if(index==3) {
   
  
      key->parentPointer = (*node)[1]->parentPointer;
  
       Utility::  childSplit(node);
      }
   
    

    if(index==4) {

      std::cout<<"I ASSUME"<<std::endl;
       key->parentPointer = (*node)[1]->parentPointer;
       Utility::  childSplit(node);
      
  
    }


  }

}
}