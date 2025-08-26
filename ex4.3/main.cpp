#include <iostream>
#include "String.hh"

using namespace std;

int main(int argc, char ** argv){
    String str("Hello World!");
    cout << "len(str)=" << str.length() << endl;
    cout << "str:" << str.data() << endl;

    String abc;
    String efg = abc = str;
    cout << "abc string :" << abc.data() << ", len=" << abc.length() << endl;
    cout << "efg string :" << efg.data() << ", len=" << efg.length() << endl;

    cout << (abc += efg).data() << endl;
    cout << (abc + str).data() << endl;
    abc += "\nHello There!\n";
    cout << abc.data();

    String a = abc(1, 5);
    cout << a.data();

    return 0;
}
/* 
+operator should indeed be defined as a global function rather than member function.
That way using " obj + 'Hi' " works just as well as " 'Hi' + obj " does.

i) Adding string literals works because C++ implicitly converts the type of the literal to string and then applies the +operator.
*/