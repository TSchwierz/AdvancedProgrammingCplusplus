#include <iostream>
#include "Telephone.hh"

using namespace std;

int main(int argc, char ** argv){
    Telephone banana_phone; 
    /*
    Returns the following error: 
    in file included from Handset.hh:7,
                 from Telephone.hh:7,
                 from ex4_1.cpp:2:
    Cable.hh:4:7: error: redefinition of ‘class Cable’
        4 | class Cable {
        |       ^~~~~
    In file included from Telephone.hh:4,
                    from ex4_1.cpp:2:
    Cable.hh:4:7: note: previous definition of ‘class Cable’
        4 | class Cable {
        |       ^~~~~

    Telephone uses cable directly (include it), but so does handset. Since Cable doesnt have the if-not-defined check it is defined twice which throws an error.
    After fixing it another error appears: 
    */
    return 0;
}