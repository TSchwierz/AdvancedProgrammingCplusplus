#include <iostream>
//#include "Array.hh"
#include "Stack.h"

using namespace std;

int main(){
    Stack<double> s(20);   
    // Write doubles into Stack
    int i ;
    for (i=0 ; i<10 ; i++) {
        cout << "pushing value " << i*i << " in stack" << endl ;
        s.push(i*i) ;
    }
    // Count doubles in fifo
    cout << s.nitems() << " value in stack" << endl ;
    s.inspect();
    // Read doubles back from fifo
    while (!s.empty()) {
        double val = s.pop() ;
        cout << "popping value " << val << " from stack" << endl ;
    }
    s.inspect();

    const char* strings_aux[] = {"Foo", "Bar", "Lama", "Ozelot", "Random", "Pi", "Killimanjaro", "'Mount Vinus'", "'Stand Atlantic'", "Warning"};
    Stack<const char*> strings(10);
    for (int i = 0; i < 10; i++){
        strings.push(strings_aux[i]);
    }
    strings.push("Duck");
    strings.inspect();

    return 0;
}
/*
Is the default value introduced in exercise 6.2 meaningful in this context? 
 -> thanks to the stacks count memeber it is not necessary.
*/