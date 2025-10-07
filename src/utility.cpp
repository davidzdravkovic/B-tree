#include "../include/utility.h"
#include "../include/bTree.h"
#include "../include/insert.h"
#include <iostream>
#include <vector>




void Utility::bubble(std::vector<Btree*> *node) {
    for (int i = 0; i < node->size(); i++) {
    for (int j = 0; j < node->size() - 1; j++) {

    if ((*node)[j]->value > (*node)[j + 1]->value) {
          Btree* temp = (*node)[j];
         (*node)[j] = (*node)[j + 1];
   (*node)[j + 1] = temp;
            }

        }
    }
}
bool Utility :: rootSplit (std::vector<Btree*> *rootPtr) {


  if ((rootPtr->size() == 5) && ((*rootPtr)[0]->parentPointer==nullptr)) {

    
  if((*rootPtr)[0]->leftPointer==nullptr) {
    Utility:: bubble(rootPtr);
    
    int indexM = rootPtr->size() / 2;

    Btree* temp = (*rootPtr)[indexM];

    Btree* middle=temp;


    Btree* left1 = (*rootPtr)[0];  
    Btree* left2 = (*rootPtr)[1];

    Btree* right1 = (*rootPtr)[3];
    Btree* right2 = (*rootPtr)[4];

    rootPtr->clear();

    
     middle->leftPointer = new std::vector<Btree*>();

         middle->leftPointer->push_back(left1);
         middle->leftPointer->push_back(left2);

    rootPtr->push_back(middle);

         left1->parentPointer = rootPtr;
         left2->parentPointer = rootPtr;

       middle->rightPointer = new std::vector<Btree*>();

       middle->rightPointer->push_back(right1);
       middle->rightPointer->push_back(right2);

       right1->parentPointer = rootPtr;
       right2->parentPointer = rootPtr;

       left1->leftPointer = nullptr;
    

  
       left2->rightPointer = nullptr;

    ;
       right1->leftPointer = nullptr;

       
       right2->rightPointer = nullptr;

     

      return true;
  }

}
return false;


}

bool Utility :: rootSplitByChild (std::vector<Btree*> *rootPtr, Btree *nextKey) {
 
    int size = rootPtr->size();
    int indexKey =searchIndex(rootPtr,nextKey,size); 
    int indexM = rootPtr->size() / 2;
   
    

    Btree* temp = (*rootPtr)[indexM];

    Btree* middle=temp;


    Btree* left1 = (*rootPtr)[0];  
    Btree* left2 = (*rootPtr)[1];

    Btree* right1 = (*rootPtr)[3];
    Btree* right2 = (*rootPtr)[4];

      
if(indexKey==2) {
  right1->leftPointer = nextKey->rightPointer;
  left2->rightPointer = nextKey->leftPointer;
}
if(indexKey==0) {
  left2->leftPointer= nextKey->rightPointer;

}
if(indexKey==1) {
  left1->rightPointer= nextKey->leftPointer;

}
if(indexKey==3) {
  right2->leftPointer= nextKey->rightPointer;

}
if(indexKey==4) {
  right1->rightPointer= nextKey->leftPointer;

}
 rootPtr->clear();
    
     middle->leftPointer = new std::vector<Btree*>();

         middle->leftPointer->push_back(left1);
         middle->leftPointer->push_back(left2);

    rootPtr->push_back(middle);
  

         left1->parentPointer = rootPtr;
         left2->parentPointer = rootPtr;

       middle->rightPointer = new std::vector<Btree*>();

       middle->rightPointer->push_back(right1);
       middle->rightPointer->push_back(right2);
      

       right1->parentPointer = rootPtr;
       right2->parentPointer = rootPtr;

     



         std::vector<Btree*>* vector1 = left1->leftPointer;
         std::vector<Btree*>* vector2 = left1->rightPointer;
         std::vector<Btree*>*vector3 =  left2->rightPointer;

       for(int i=0; i<vector1->size(); i++){
        Btree *element = (*vector1)[i];
       element->parentPointer = middle->leftPointer;
       }
         for(int i=0; i<vector2->size(); i++){
         Btree *element = (*vector2)[i];
         element->parentPointer = middle->leftPointer;
       }
          for(int i=0; i<vector3->size(); i++){
        Btree *element = (*vector3)[i];
         element->parentPointer = middle->leftPointer;
        }

       std::vector<Btree*>* vectorR1 = right1->leftPointer;
       std::vector<Btree*>* vectorR2 = right1->rightPointer;
       std::vector<Btree*>*vectorR3 =  right2->rightPointer;

              for(int i=0; i<vectorR1->size(); i++){
        Btree *element = (*vectorR1)[i];
        element->parentPointer = middle->rightPointer;
       }
        for(int i=0; i<vectorR2->size(); i++){
        Btree *element = (*vectorR2)[i];
        element->parentPointer = middle->rightPointer;
       }
         for(int i=0; i<vectorR3->size(); i++){
        Btree *element = (*vectorR3)[i];
        element->parentPointer = middle->rightPointer;
       }

       

        middle->parentPointer = nullptr;
     

      return true;
}

void Utility :: childSplit (std::vector<Btree*> *childPtr) {

   int midIndex = childPtr->size() / 2;   
   std::vector<Btree*> *father = (*childPtr)[0]->parentPointer;
   Btree *fatherElement = (*father)[0];
 
   
    
    Btree * temp = (*childPtr)[midIndex];
    Btree *middle = temp;


//ne e dojdovniot tuka, tuku sredniot element se
  
    
     childPtr->erase(childPtr->begin() + midIndex);

     father->push_back(middle);
   
  
    if(fatherElement->parentPointer==nullptr) {
      //stanuva zbor za root
    middle->parentPointer=nullptr;
   }

    int size=father->size();
    bubble(father);
    int indexKey=searchIndex(father,middle,size);

   Btree *child1 = (*childPtr)[0];
   Btree *child2 = (*childPtr)[1];

   Btree *child3 = (*childPtr)[2];
   Btree *child4 = (*childPtr)[3];

   std::vector<Btree*> *leftFirst =child1->leftPointer;
   std::vector<Btree*> *leftSecond =child1->rightPointer;
   std::vector<Btree*> *leftThird =child2->rightPointer;

   std::vector<Btree*> *rightFirst =child3->leftPointer;
   std::vector<Btree*> *rightSecond =child3->rightPointer;
   std::vector<Btree*> *rightThird =child4->rightPointer;
  
  


    if(size==2)
                {
       if(indexKey==0) {

   
   Btree * fatherElement = (*father)[1];

   middle->parentPointer = fatherElement->parentPointer;
   middle->leftPointer = new std::vector<Btree*>();
   middle->rightPointer = childPtr;

    
   
   Btree *firstElement = (*childPtr)[0];
   Btree *secondElement =(*childPtr)[1];

  middle->rightPointer->erase(middle->rightPointer->begin(), middle->rightPointer->begin() + 2);

  middle->leftPointer->push_back(firstElement);
  middle->leftPointer->push_back(secondElement);
  }

if(indexKey==1) {
   
 
   Btree * fatherElement = (*father)[0];
   

   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = fatherElement->rightPointer;
    
   
 
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];
    

middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );
 

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);


  
}
      }
    
if(size==3) {
  if(indexKey==0) {
   
   Btree * fatherElement = (*father)[1];
  
   middle->parentPointer = fatherElement->parentPointer;
   middle->leftPointer = new std::vector<Btree*>();
   middle->rightPointer = childPtr;

   Btree *firstElement = (*childPtr)[0];
   Btree *secondElement =(*childPtr)[1];

  middle->rightPointer->erase(middle->rightPointer->begin(), middle->rightPointer->begin() + 2);

  middle->leftPointer->push_back(firstElement);
  middle->leftPointer->push_back(secondElement);


  
}
if(indexKey==1) {
   
 
   Btree * fatherElement = (*father)[2];

 
  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;


 
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

   middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);

if(size==3) {
  fatherElement->leftPointer = middle->rightPointer;
}
   

}
if(indexKey==2) {
    
   
   
   Btree * fatherElement = (*father)[1];
  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;
   
   
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);
  
 
  
}


  }
  if(size==4) {
  if(indexKey==0) {
   

   Btree * fatherElement = (*father)[1];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->leftPointer = new std::vector<Btree*>();
   middle->rightPointer = childPtr;

   Btree *firstElement = (*childPtr)[0];
   Btree *secondElement =(*childPtr)[1];

  middle->rightPointer->erase(middle->rightPointer->begin(), middle->rightPointer->begin() + 2);

  middle->leftPointer->push_back(firstElement);
  middle->leftPointer->push_back(secondElement);


  
  
}
if(indexKey==1) {
   
 
   Btree * fatherElement = (*father)[2];
 
  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;

 
 
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

  middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);

 fatherElement->leftPointer = middle->rightPointer;
 
  
}
if(indexKey==2) {
   
  
   Btree * fatherElement = (*father)[3];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;


 
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);
   
  fatherElement-> leftPointer = middle-> rightPointer;
    
 
}
if(indexKey==3) {
   

 Btree * fatherElement = (*father)[2];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;
   
  
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);

  


 
}

  }
  if(size==5) {
  if(indexKey==0) {


   Btree * fatherElement = (*father)[1];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->leftPointer = new std::vector<Btree*>();
   middle->rightPointer = childPtr;

   Btree *firstElement = (*childPtr)[0];
   Btree *secondElement = (*childPtr)[1];

  middle->rightPointer->erase(middle->rightPointer->begin(), middle->rightPointer->begin() + 2);

  middle->leftPointer->push_back(firstElement);
  middle->leftPointer->push_back(secondElement);

  
}
if(indexKey==1) {
   

   Btree * fatherElement = (*father)[2];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = (*father)[0]->rightPointer;


 
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

 middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);

 fatherElement->leftPointer = middle->rightPointer;


  
}
if(indexKey==2) {
   

   Btree * fatherElement = (*father)[3];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;

     
   
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);
 
   fatherElement->leftPointer = middle->rightPointer;

  
}
if(indexKey==3) {
   
 
   Btree * fatherElement = (*father)[4];

  
   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;

   
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

 middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);


    fatherElement->leftPointer = middle->rightPointer;
  


  
}
if(indexKey==4) {
  
 Btree * fatherElement = (*father)[3];

   middle->parentPointer = fatherElement->parentPointer;
   middle->rightPointer = new std::vector<Btree*>();
   middle->leftPointer = childPtr;

     
   
   Btree *thirdElement = (*childPtr)[2];
   Btree *forthElement = (*childPtr)[3];

middle->leftPointer->erase( middle->leftPointer->begin() + 2,middle->leftPointer->begin() + 4 );

  middle->rightPointer->push_back(thirdElement);
  middle->rightPointer->push_back(forthElement);

  
}

  }
  if(child1->leftPointer !=nullptr) {
    for(int i=0; i<leftFirst->size(); i++) {
    Btree *gElement = (*leftFirst)[i];
    gElement->parentPointer = middle->leftPointer;

  }
   for(int i=0; i<leftSecond->size(); i++) {
    Btree *gElement = (*leftSecond)[i];
    gElement->parentPointer = middle->leftPointer;

  }
   for(int i=0; i<leftThird->size(); i++) {
    Btree *gElement = (*leftThird)[i];
    gElement->parentPointer = middle->leftPointer;

  }
   for(int i=0; i<rightFirst->size(); i++) {
    Btree *gElement = (*rightFirst)[i];
    gElement->parentPointer = middle->rightPointer;

  }
   for(int i=0; i<rightSecond->size(); i++) {
    Btree *gElement = (*rightSecond)[i];
    gElement->parentPointer = middle->rightPointer;

  }
   for(int i=0; i<rightThird->size(); i++) {
    Btree *gElement = (*rightThird)[i];
    gElement->parentPointer = middle->rightPointer;

  }
}
  
  if(fatherElement->parentPointer == nullptr&&(size == 5)) {

    rootSplitByChild(father,middle);
  }

   else if(fatherElement->parentPointer != nullptr&&(size == 5)) {

    childSplit(father);
  
  }
}



int Utility ::searchIndex (std::vector<Btree*> *node, Btree *key, size_t size) {
    
 for(int i=0; i<size; i++) {
 if(key==(*node)[i]) {
  return i;
 }
 }

}

bool Utility :: checkingLeaf (std::vector<Btree*> *node, Btree *key,int index) {

 
size_t size=node->size();
// 1 3 4

 
 if(size==3) {
  
  if((index==0 &&(*node)[1]->leftPointer==nullptr)||
     (index==1 &&(*node)[0]->leftPointer==nullptr)||                                            
     (index==2 &&(*node)[0]->leftPointer==nullptr))
    {
       if(index==0) {
      
         key->parentPointer=(*node)[1]->parentPointer;
       }
      else if(index==1) {
        
         key->parentPointer=(*node)[0]->parentPointer;
       }
     else  if(index==2) {
      
         key->parentPointer=(*node)[1]->parentPointer;
       }
   
       
       key->leftPointer=nullptr;
       key->rightPointer=nullptr;

       return true;
  }
  else {
return false;
  }
}
if(size==4) {
  if((index==0 &&(*node)[1]->leftPointer==nullptr)||
     (index==1 &&(*node)[0]->leftPointer==nullptr)||                                            
     (index==2 &&(*node)[0]->leftPointer==nullptr)||
     (index==3 &&(*node)[0]->leftPointer==nullptr) )
    {
       if(index==0) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
      else if(index==1) {
         key->parentPointer=(*node)[0]->parentPointer;
       }
     else  if(index==2) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
       else  if(index==3) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
       key->leftPointer=nullptr;
       key->rightPointer=nullptr;

       return true;
  }
  else {
  return false;
  }
}
if(size==5) {
  if((index==0 &&(*node)[1]->leftPointer==nullptr)||
     (index==1 &&(*node)[0]->leftPointer==nullptr)||                                            
     (index==2 &&(*node)[0]->leftPointer==nullptr)||
     (index==3 &&(*node)[0]->leftPointer==nullptr)||
      (index==4 &&(*node)[0]->leftPointer==nullptr) ) {
       if(index==0) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
      else if(index==1) {
         key->parentPointer=(*node)[0]->parentPointer;
       }
     else  if(index==2) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
       else  if(index==3) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
        else  if(index==4) {
         key->parentPointer=(*node)[1]->parentPointer;
       }
       key->leftPointer=nullptr;
       key->rightPointer=nullptr;

       return true;
  }
  else {
  return false;
  }
}
//size 5 leaf
return false;
 
} 
