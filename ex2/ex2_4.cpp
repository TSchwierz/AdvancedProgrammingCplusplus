#include <iostream>
//using namespace std;
#include "min.hh"
#include "max.hh"
using namespace mylib;


//int min(int a, int b){
//    std::cout << "(This is the local implementation) ";
//    return a<b? a : b;
//}

int main()
{
    int a = 4;
    int b = 2;

    std::cout << "This is executed" << std::endl;
    int c = mylib::max(a, b);
    //std::cout << "min("<<a<<","<<b<<")="<<min(a,b)<<std::endl;
    std::cout << "min("<<a<<","<<b<<")="<< min(a,b) <<std::endl;
    // Without the namespace, there is a conflict between which implementation of the min function to use: the local or library definition.
    // The local scope overwrites the library implementation
}