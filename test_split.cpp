/*
CSCI 104: Homework 1 Problem 1

Use this file to test your split.cpp file.

Create linked lists and split them with your split() function.

You can compile this file like this:
g++ split.cpp test_split.cpp -o test_split
*/

#include "split.h"

int main(int argc, char* argv[])
{
  Node* test= new Node(0,nullptr);
  Node* temp=test;
  for (int i=1; i<10; i++){
    temp->next= new Node(i,nullptr);
    temp=temp->next;

  }


  Node* odds= nullptr;
  Node* evens= nullptr;
  split(test, odds, evens);
  Node* temp2= odds;
  while (temp2!=nullptr){
    if(temp2->value %2!=1){
      return 0;
    }
    temp2=temp2->next;
  }
  Node* temp3= evens;
  while (temp3!=nullptr){
    if(temp3->value %2!=0){
      return 1;
    }
    temp3=temp3->next;
  }
  return 2;

}
