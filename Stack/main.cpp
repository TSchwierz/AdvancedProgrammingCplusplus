#include <iostream>
#include "Stack.h"
using namespace std ;

int main() {
  Stack s;

  // Write doubles into Stack
  int i ;
  for (i=0 ; i<100 ; i++) {
    cout << "pushing value " << i*i << " in stack" << endl ;
    s.push(i*i) ;
  }
  
  // Count doubles in fifo
  cout << s.nitems() << " value(s) in stack" << endl ;
  s.inspect();
  
  // Read doubles back from fifo
  while (!s.empty()) {
    double val = s.pop() ;
    cout << "popping value " << val << " from stack" << endl ;
  }

  s.inspect();

  return 0 ;
}
/* When pushing 100 values into the stack, the maximum stack lenght is exceeded and any call of the push method triggers the if(full()) assesment.
In order to exception handle this better in code, one could check the full() method before commiting to push a new value.
*/