#include <iostream>

namespace Black {
    void print(int k) {
        std::cout << "Black print " << k << std::endl;
    }
}

namespace White {
    void print(int k) {
        std::cout << "White print " << k << std::endl;
    }
}

// b) Global using declaration -- OK?
using Black::print;
void sub1() {
    using White::print ; // Local using declaration
    print(5); // a) Which print() is called? // Sol-> White print is used here!
}
/*void print(int k) { // error: ‘void print(int)’ conflicts with a previous declaration.
                        -> cant declare a method with the same signature as already available in used namespace
                        -> No Implicit Overwrite possible.
                        If no namespace is used, this is just recursive calling without output.
    if (k>0) {
        print(k-1) ; // a) Which print() is called?
    }
}*/

int main(){
    sub1();
    print(10); // Black print is used here
}