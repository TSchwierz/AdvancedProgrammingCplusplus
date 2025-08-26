#include <iostream>
#include "Telephone.hh"

using namespace std;

int main(int argc, char ** argv){
    Telephone banana_phone; 
    cout << "--- copying the phone ---" << endl;
    Telephone apple_phone(banana_phone);
    cout << "--- Deconstructing ---" << endl;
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
    /* ex4.1 c)
    The constructors are called in order of lowest hierarcy and from top to bottom in code order
    That means that for the telephone it first goes into cable, then into housing. But since housing includes classes of it own,
    it first constructs the chassis then the shell before finishing the housing construction.
    The deconstructing follows a last in-first out routine

    After checking again, I do not see any issue with parts of the telephone object not being copied correctly
    */

    return 0;
}