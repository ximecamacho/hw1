#include <string>
#include <vector>
#include <iostream>
#include <sstream>

#include "ulliststr.h"

//Use this file to test your ulliststr implementation before running the test suite

int main(int argc, char* argv[])
{
  ULListStr test;
  test.push_front(2);
  test.push_back(4);
  for (int i=0; i<2; i++){
    cout << test.get(i) << " " << endl;
  }
  test.pop_back();
  test.pop_front();
  cout << test.get(0) << " " <<test.get(1) endl;


  
}
