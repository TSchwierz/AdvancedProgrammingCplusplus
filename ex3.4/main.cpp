#include <iostream>
#include "Counter.h"
using namespace std;

int main() {
  Counter a;
  Counter b;

  cout << "there are now " << Counter::getCounter() << " Counter objects" << endl ;
  if (true) {
    Counter c ;
    cout << " and now " << Counter::getCounter() ;
  }
  cout << " and now " << Counter::getCounter() << endl ;
    
  return 0 ;
}