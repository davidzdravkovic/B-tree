#include "../include/utility.h"
#include "../include/bTree.h"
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
     

      return true;
  }
}
return false;


}

void Utility :: childSplit (std::vector<Btree*> *childPtr) {
    

    int index = childPtr->size()/2;
    Btree * key = (*childPtr)[index];
    std::vector<Btree*> *parentVect=key->parentPointer;  

     key->parentPointer=(*parentVect)[0]->parentPointer;

     parentVect->push_back(key);
     bubble(parentVect);

     if(parentVect->size() == 3) {
     threeElements(parentVect,childPtr,key);
     }

     else if(parentVect->size() == 4) {
      fourElements(parentVect,childPtr,key);
     }

     if(parentVect->size()==5 && ((*parentVect)[0]->parentPointer==nullptr)) {
       rootSplit(parentVect);
     }

   if (parentVect->size()==5 && ((*parentVect)[0]->parentPointer!=nullptr)) {
         fiveElementChild(parentVect,childPtr,key);
         childSplit(parentVect);
     }

   


}
 void Utility :: threeElements(std::vector<Btree*> *&parentVect,std::vector<Btree*> *&childPtr, Btree *&key) {
    if(parentVect->size()==3 && (key == (*parentVect)[0])) {

       key->leftPointer = (*parentVect)[1]->leftPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       (*parentVect)[1]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }

     if(parentVect->size()==3 && (key == (*parentVect)[1])) {

       key->leftPointer= (*parentVect)[0]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

        (*parentVect)[2]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }
     if(parentVect->size()==3 && (key == (*parentVect)[2])) {

       key->leftPointer = (*parentVect)[1]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 


        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }
 }

 void Utility :: fourElements (std::vector<Btree*> *&parentVect,std::vector<Btree*> *&childPtr, Btree *&key) {

if(parentVect->size()==4 && (key == (*parentVect)[0])) {

       key->leftPointer = (*parentVect)[1]->leftPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       (*parentVect)[1]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }

     if(parentVect->size()==4 && (key == (*parentVect)[1])) {

      key->leftPointer= (*parentVect)[0]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

        (*parentVect)[2]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }

  if(parentVect->size()==4 && (key == (*parentVect)[2])) {

       key->leftPointer = (*parentVect)[1]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       (*parentVect)[3]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }


     if(parentVect->size()==4 && (key == (*parentVect)[3])) {

       key->leftPointer = (*parentVect)[2]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 


        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }
 }

 void Utility :: fiveElementChild (std::vector<Btree*> *&parentVect,std::vector<Btree*> *&childPtr, Btree *&key) {
  
  
if(parentVect->size()==5 && (key == (*parentVect)[0])) {

       key->leftPointer = (*parentVect)[1]->leftPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       (*parentVect)[1]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }

     if(parentVect->size()==5 && (key == (*parentVect)[1])) {

      key->leftPointer= (*parentVect)[0]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

        (*parentVect)[2]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }

  if(parentVect->size()==5 && (key == (*parentVect)[2])) {

       key->leftPointer = (*parentVect)[1]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       (*parentVect)[3]->leftPointer=key->rightPointer;

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }


     if(parentVect->size()==5 && (key == (*parentVect)[3])) {

       key->leftPointer = (*parentVect)[2]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       (*parentVect)[4]->leftPointer= key->rightPointer;


        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }
      if(parentVect->size()==5 && (key == (*parentVect)[4])) {

       key->leftPointer = (*parentVect)[3]->rightPointer;
       key->rightPointer = new std::vector<Btree*>(); 

       

        Btree * right1=(*childPtr)[3];
        Btree * right2=(*childPtr)[4];

       childPtr->erase(childPtr->begin() +3);
       childPtr->erase(childPtr->begin() +3); 

       key->rightPointer->push_back(right1);
       key->rightPointer->push_back(right2);

     }
 }
 void Utility :: insertThreeElement (std::vector<Btree*> *&childVect, Btree *&key) {

     std::cout<<"HII" <<std::endl;
     std::cout<<(*childVect)[2]->value<<std::endl;
     

     std::cout << "childVect size: " << childVect->size() << std::endl;
for(int i=0; i<childVect->size(); i++) {
    std::cout << "Index " << i << " = " << (*childVect)[i]->value << std::endl;
}
  
     bubble(childVect);

     std::vector<Btree*> *kidOne=(*childVect)[1]->leftPointer;
     Btree* childOne=(*kidOne)[1];
     std::vector<Btree*> *kidZero=(*childVect)[0]->leftPointer;
     Btree* childZero=(*kidZero)[0];

if(childVect->size()==3 ) {
    for(int i=0; i<3; i++) {
        if(key==((*childVect)[i])) {
     Btree* target = nullptr;

                
            (*childVect)[1]->leftPointer;

                if ((i == 0 && childOne->rightPointer == nullptr) || 
                      (i == 1 && childZero->rightPointer == nullptr) ||
                        ( i == 2 &&childOne->rightPointer == nullptr)) {
                            std::cout<<"HERE"<<std::endl;                                          
                    if(i == 0) {

                    key->parentPointer =childOne->parentPointer;
                    }
                  else  if(i == 1) {

                    key->parentPointer =childZero->parentPointer;

              
                    }
                  else  if(i == 2) {
                    std::cout<<"HEYY"<<std::endl;

                    key->parentPointer =childOne->parentPointer;
                    
;
                    
                    }
                  

                    key->leftPointer = nullptr;
                    key->rightPointer = nullptr;
                   
                    return;
                  
                }
       
                 else {
                     
                    if (i == 0) {
                  std::vector<Btree*> *realChild  = (*childVect)[1]->leftPointer;
                  std::cout<<"Hello"<<std::endl;
                   
                   if(realChild->size()==2) {

                   Btree * keyR=(*childVect)[0];

                    (*childVect)[1]->leftPointer->push_back(key);
                   
                    childVect->erase(childVect->begin());

                    if((*childVect)[0]->leftPointer==nullptr) {
                        return;
                    }
                    insertThreeElement((*childVect)[0]->leftPointer,keyR);
                   }

                   else  if(realChild->size()==3) {
                    Btree * keyR=(*childVect)[0];

                    (*childVect)[1]->leftPointer->push_back(key);
                   
                    childVect->erase(childVect->begin());

                    if((*childVect)[0]->leftPointer==nullptr) {
                        return;
                    }
                    insertForthElement((*childVect)[0]->leftPointer,keyR);
                   }

                     if(realChild->size()==4) {
                    target->leftPointer->push_back(key);
                    std::vector<Btree*> *real = (*childVect)[1]->leftPointer;
                    (*real)[0]->parentPointer;

                     childVect->erase(childVect->begin());

                    if( (*real)[0]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }

                    else{
                        childSplit(realChild);
                    }
                   }

                } else if (i == 1) {

                   target->rightPointer = (*childVect)[0]->rightPointer;
                   std::vector<Btree*> *realChild = target->rightPointer;


                   if(realChild->size()==2) {


                    target->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +1);

                    insertThreeElement(target->rightPointer,key);
                   }

                   else  if(realChild->size()==3) {
                    target->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +1);

                    insertForthElement(target->rightPointer,key);
                   }
                     if(realChild->size()==4) {
                    target->rightPointer->push_back(key);

                        childVect->erase(childVect->begin(), childVect->begin() +1);

                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }
                    else{
                        childSplit(realChild);
                    }
                   }

                } else if (i == 2) {
                    
                 std::vector<Btree*> *realChild  = (*childVect)[1]->leftPointer;
                  std::cout<<"Hello"<<std::endl;
                   
                   if(realChild->size()==3) {

                   Btree * keyR=(*childVect)[0];

                    (*childVect)[1]->leftPointer->push_back(key);
                   
                    childVect->erase(childVect->begin());

                    if((*childVect)[0]->leftPointer==nullptr) {
                        return;
                    }
                    insertThreeElement((*childVect)[0]->leftPointer,keyR);
                   }

                   else  if(realChild->size()==3) {
                    target->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +2);

                    insertForthElement(target->rightPointer,key);
                   }
                     if(realChild->size()==4) {
                    target->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +2);

                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }
                    else{
                        childSplit(realChild);
                    }
                   }
                }
                    
                }
                 
                bubble(childVect);
                childVect->erase(childVect->begin() + i);
                return;
            }
        }
}
 }
 void Utility :: insertForthElement (std::vector<Btree*> *&childVect, Btree *&key) {


     bubble(childVect);
if(childVect->size()==4 ) {
    for(int i=0; i<4; i++) {
        if(key==((*childVect)[i])) {
    Btree *target = nullptr;

                

                if ((i == 0 && (*childVect)[1]->leftPointer == nullptr) || 
                      (i == 1 && (*childVect)[0]->leftPointer == nullptr) ||
                        ( i == 2 && (*childVect)[1]->leftPointer == nullptr) ||
                          ( i == 3 && (*childVect)[2]->leftPointer == nullptr) ) {
                                                                                 
                                                                         
                    if(i == 0) {
                    key->parentPointer = (*childVect)[1]->parentPointer ;
                    }
                  else  if(i == 1) {
                    key->parentPointer = (*childVect)[0]->parentPointer ;
                    }
                  else  if(i == 2) {
                    key->parentPointer = (*childVect)[1]->parentPointer ;
                    }
                     else  if(i == 3) {
                    key->parentPointer = (*childVect)[2]->parentPointer ;
                    }
                    key->leftPointer = nullptr;
                    key->rightPointer = nullptr;
                } else {
                    if (i == 0) {
                    target->leftPointer = (*childVect)[1]->leftPointer;
                   std::vector<Btree*> *realChild = target->leftPointer;

                   if(realChild->size()==2) {
                    target->leftPointer->push_back(key);

                     childVect->erase(childVect->begin());

                    insertThreeElement(target->leftPointer,key);
                   }

                   else  if(realChild->size()==3) {
                    target->leftPointer->push_back(key);

                     childVect->erase(childVect->begin());

                    insertForthElement(target->leftPointer,key);
                   }

                     if(realChild->size()==4) {
                    target->leftPointer->push_back(key);

                     childVect->erase(childVect->begin());

                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }

                    else{
                        childSplit(realChild);
                    }
                   }

                } else if (i == 1) {

                  target->rightPointer = (*childVect)[0]->rightPointer;
                   std::vector<Btree*> *realChild = target->rightPointer;


                   if(realChild->size()==2) {
                    target->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +1);
                    insertThreeElement(target->rightPointer,key);
                   }

                   else  if(realChild->size()==3) {
                    target->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +1);
                    insertForthElement(target->rightPointer,key);
                   }
                     if(realChild->size()==4) {
                    target->rightPointer->push_back(key);
                     childVect->erase(childVect->begin(), childVect->begin() +1);
                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }
                    else{
                        childSplit(realChild);
                    }
                   }

                } else if (i == 2) {
                   
                  std::vector<Btree*> *realChild = (*childVect)[0]->leftPointer;


                   if(realChild->size()==2) {
                   (*childVect)[0]->leftPointer->push_back(key);
                     childVect->erase(childVect->begin(), childVect->begin() +2);
                    insertThreeElement((*childVect)[0]->leftPointer,key);
                   }

                   else  if(realChild->size()==3) {
                    (*childVect)[0]->leftPointer->push_back(key);
                     childVect->erase(childVect->begin(), childVect->begin() +2);
                    insertThreeElement((*childVect)[0]->leftPointer,key);
                   }
                     if(realChild->size()==4) {
                    target->rightPointer->push_back(key);
                      childVect->erase(childVect->begin(), childVect->begin() +2);
                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }
                    else{
                        childSplit(realChild);
                    }
                   }
                }
                else if (i == 3) {
                 
                  target->rightPointer = (*childVect)[2]->rightPointer;
                   std::vector<Btree*> *realChild = target->rightPointer;


                   if(realChild->size()==2) {
                    target->rightPointer->push_back(key);
                      childVect->erase(childVect->begin(), childVect->begin() +3);
                    insertThreeElement(target->rightPointer,key);
                   }

                   else  if(realChild->size()==3) {
                    target->rightPointer->push_back(key);

                    childVect->erase(childVect->begin(), childVect->begin() +3);

                    insertForthElement(target->rightPointer,key);
                   }
                     if(realChild->size()==4) {
                    target->rightPointer->push_back(key);
                    if((*childVect)[1]->parentPointer==nullptr) {
                       childVect->erase(childVect->begin(), childVect->begin() +3);
                        rootSplit(realChild);
                    }
                    else{
                        childVect->erase(childVect->begin(), childVect->begin() +3);
                        childSplit(realChild);
                    }
                   }
                }
                    
                }
                
                bubble(childVect);
                childVect->erase(childVect->begin() + i);
                return;
            }
        }
}
 }
void Utility :: insertSecondElement(std::vector<Btree*> *&childVect, Btree *&key) {



     bubble(childVect);
     std::vector<Btree*>*kid=(*childVect)[0]->rightPointer;
    

    for(int i=0; i<3; i++) {
        if(key==((*kid)[i])) {
  

                


                if ((i == 0 && (*childVect)[1]->leftPointer == nullptr) || 
                      (i == 1 && (*childVect)[0]->rightPointer == nullptr) ) {
                            std::cout<<"HERE1"<<std::endl;                                          
                    if(i == 0) {
                    key->parentPointer = (*childVect)[1]->parentPointer ;
                    }
                  else  if(i == 1) {
                    key->parentPointer = (*childVect)[0]->parentPointer ;
                    }
                    key->leftPointer = nullptr;
                    key->rightPointer = nullptr;
                    return;
                }
       
                 else {
                     
                    if (i == 0) {
                  std::vector<Btree*> *realChild  = (*childVect)[1]->leftPointer;
                  std::cout<<"Hello0000"<<std::endl;
                  

                   
                   if(realChild->size()==2) {

                    std::cout<<"Hello111"<<std::endl;
                   Btree * keyR=(*childVect)[0];

                    (*childVect)[1]->leftPointer->push_back(key);
                   
                    //  childVect->erase(childVect->begin());

                    if((*childVect)[0]->leftPointer==nullptr) {
                        return;
                    }
                    insertThreeElement((*childVect)[0]->leftPointer,keyR);
                   }

                   else  if(realChild->size()==3) {
                   Btree * keyR=(*childVect)[0];

                    (*childVect)[1]->leftPointer->push_back(key);
                   
                    childVect->erase(childVect->begin());

                    if((*childVect)[0]->leftPointer==nullptr) {
                        return;
                    }
                    insertThreeElement((*childVect)[0]->leftPointer,keyR);
                   }

                     if(realChild->size()==4) {
                     (*childVect)[1]->leftPointer->push_back(key);
                    std::vector<Btree*> *real = (*childVect)[1]->leftPointer;
                    (*real)[0]->parentPointer;

                     childVect->erase(childVect->begin());

                    if( (*real)[0]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }

                    else{
                        childSplit(realChild);
                    }
                   }

                } else if (i == 1) {

                   std::cout<<"AM i hereeeeee1"<<std::endl;
                   std::vector<Btree*> *realChild = (*childVect)[0]->rightPointer;
              
               std::cout<<"Lets see: "<<key->value<<std::endl;

                   if(realChild->size()==2) {


                  (*childVect)[0]->rightPointer->push_back(key);
                  bubble((*childVect)[0]->rightPointer);

                

                    insertThreeElement((*childVect)[0]->rightPointer,key);
                   }

                   else  if(realChild->size()==3) {
                   (*childVect)[0]->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +1);

                    insertForthElement((*childVect)[0]->rightPointer,key);
                   }
                     if(realChild->size()==4) {
                    (*childVect)[0]->rightPointer->push_back(key);

                        childVect->erase(childVect->begin(), childVect->begin() +1);

                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }
                    else{
                        childSplit(realChild);
                    }
                   }
    }
    else if (i == 2) {

                 
                   std::vector<Btree*> *realChild = (*childVect)[0]->rightPointer;
                   std::cout<<"AM i hereeeeee2"<<std::endl;
                   std::cout<<"First i "<< (*kid)[1]->value<<std::endl;
                std::cout<<"Second "<< (*kid)[2]->value<<std::endl;

                std::vector<Btree*> *grandChild=(*kid)[1]->leftPointer;
                 
                   if((*kid)[1]->leftPointer!=nullptr) {
                   if( grandChild->size()==2) {


                  (*childVect)[0]->rightPointer->push_back(key);

                    //  childVect->erase(childVect->begin(), childVect->begin() +2);

                    insertThreeElement((*childVect)[0]->rightPointer,key);
                   }

                   else  if( grandChild->size()==3) {
                   (*childVect)[0]->rightPointer->push_back(key);

                     childVect->erase(childVect->begin(), childVect->begin() +1);

                    insertForthElement((*childVect)[0]->rightPointer,key);
                   }
                     if( grandChild->size()==4) {
                    (*childVect)[0]->rightPointer->push_back(key);

                        childVect->erase(childVect->begin(), childVect->begin() +1);

                    if((*childVect)[1]->parentPointer==nullptr) {
                        rootSplit(realChild);
                    }
                    else{
                        childSplit(realChild);
                    }
                   }
    }
    else {
      return;
    }
  }
                 }
        }
      }
    }