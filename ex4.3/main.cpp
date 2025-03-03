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
/* i) why adding string literals work:
*/