#include "../include/bTree.h"
#include "../include/insert.h"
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


 
  Utility :: bubble(root);



  if(root->size()==2) {
   
    if(nextKey==(*root)[0])
     {
    Btree *direction = (*root)[1];
    Btree * key = (*root)[0];

     root->erase(root->begin());
     direction->leftPointer->push_back(key);
  
    Insert:: insert(direction->leftPointer,key);

    }
      else if(nextKey==(*root)[1]) {

         
        Btree* direction = (*root)[0];
        Btree* key  = (*root)[1];


     root->erase(root->begin() + 1);   // erase only the 2nd element

     direction->rightPointer->push_back(key);

     Insert :: insert(direction->rightPointer, key); 
      }
  }

  if(root->size()==3) {

   

    if(nextKey==(*root)[0]) {
      
       Btree* direction = (*root)[1];
        Btree* key  = (*root)[0];

     root->erase(root->begin());   // erase only the 2nd element

     direction->leftPointer->push_back(key);
    Insert :: insert(direction->leftPointer, key);  
      }
 
      else if(nextKey==(*root)[1]) {
      
        Btree* direction = (*root)[0];

        Btree* key  = (*root)[1];
       

     root->erase(root->begin() + 1);   // erase only the 2nd element

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);    
      }
      else if (nextKey==(*root)[2]) {
      
    
        Btree* direction = (*root)[1];

        Btree* key  = (*root)[2];

     root->erase(root->begin() + 2);   // erase only the 3rd element

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);   

      }
  
  }
  ////////////////////SIZE IS 4//////////////////////////////////////
  if(root->size()==4) {
    if(nextKey==(*root)[0]) {

        Btree* direction = (*root)[1];

        Btree* key  = (*root)[0];

     root->erase(root->begin());  

     direction->leftPointer->push_back(key);
     Insert :: insert(direction->leftPointer, key);   
     
      
      }
      else if(nextKey==(*root)[1]) {

      Btree* direction = (*root)[0];

        Btree* key  = (*root)[1];

     root->erase(root->begin() +1);  

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);   

   
      }
      else if (nextKey==(*root)[2]) {
       Btree* direction = (*root)[1];
        Btree* key  = (*root)[2];

     root->erase(root->begin() + 2);  

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);   

      
      }

      
       else if (nextKey==(*root)[3]) {
       
       Btree* direction = (*root)[2];

        Btree* key  = (*root)[3];

     root->erase(root->begin() + 4);  

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);   

  
      }
    }
       if(root->size()==5) {
    if(nextKey==(*root)[0]) {
         
       Btree* direction = (*root)[1];

        Btree* key  = (*root)[0];

     root->erase(root->begin());  

     direction->leftPointer->push_back(key);
     Insert :: insert(direction->leftPointer, key);

      }
      else if(nextKey==(*root)[1]) {
        
       Btree* direction = (*root)[0];

        Btree* key  = (*root)[1];

     root->erase(root->begin() + 1);  

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);
      }
      else if (nextKey==(*root)[2]) {
       Btree* direction = (*root)[1];
        Btree* key  = (*root)[2];

     root->erase(root->begin() + 2);  

     direction->rightPointer->push_back(key);
     Insert:: insert(direction->rightPointer, key);   

        
      }

      
       else if (nextKey==(*root)[3]) {
       
       Btree* direction = (*root)[2];

        Btree* key  = (*root)[3];

     root->erase(root->begin() + 3);  

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);   

  
      }
      else if (nextKey==(*root)[4]) {
       
       Btree* direction = (*root)[3];

        Btree* key  = (*root)[4];

     root->erase(root->begin() + 4);  

     direction->rightPointer->push_back(key);
     Insert :: insert(direction->rightPointer, key);   

  
      }
     
      
  

 }




}
}

}