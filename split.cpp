/*
CSCI 104: Homework 1 Problem 1

Write a recursive function to split a sorted singly-linked
list into two sorted linked lists, where one has the even 
numbers and the other contains the odd numbers. Students 
will receive no credit for non-recursive solutions. 
To test your program write a separate .cpp file and #include
split.h.  **Do NOT add main() to this file**.  When you submit
the function below should be the only one in this file.
*/

#include "split.h"


/* Add a prototype for a helper function here if you need */

void split(Node*& in, Node*& odds, Node*& evens)
{
  
  /* Add code here */
// WRITE YOUR CODE HERE

//if we have reached the end of the list, return empty nodes for all
if ((in == nullptr )){
  in= nullptr;
  evens= nullptr;
  odds= nullptr;
  return;
}

//in set to null, original values held in temp
Node* temp = in;
in = nullptr;


if (((temp -> value)%2)==0){
  //if even, set current even node equal to temps current val
  evens= temp;
  //recurse with next val of temp and next value in evens
  split(temp -> next, odds, evens -> next);
}
else if (((temp -> value)%2)==1){
  //if odd, set current odd node equal to temps current value
  odds= temp;
  //recurse with next val of temp and next value in odds
  split(temp -> next, odds -> next, evens);
}


}

/* If you needed a helper function, write it here */
