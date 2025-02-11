#include <iostream>
#include "Stack.h"
using namespace std ;

int main() {
  Stack s(10);

  for (int i=0 ; i<10 ; i++) {
    cout << "pushing value " << i*i << " in stack" << endl ;
    s.push(i*i) ;
  }
  
  Stack scopy(s);

  cout << "s:";
  s.inspect();
  cout << "\ns_copy:";
  scopy.inspect();

  while(!s.empty()){
    s.pop();
  }

  cout << "s:";
  s.inspect();
  cout << "\ns_copy:";
  scopy.inspect();

  for (int i=0 ; i<5 ; i++) {
    cout << "pushing value " << i*100 << " in stack" << endl ;
    s.push(i*100) ;
  }

  cout << "s:";
  s.inspect();
  cout << "\ns_copy:";
  scopy.inspect();

  return 0 ;
}
/* the stacks are treated like two different instances and can be manpulated seperatly.
*/