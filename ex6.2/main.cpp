#include <iostream>
#include "Array.hh"

using namespace std;

int main(){
    Array<int> ints(10, 42);
    for (int i=0; i<10;i++){
        ints[i] = i*i;
    }
    
    const char* strings_aux[] = {"Foo", "Bar", "Lama", "Ozelot", "Random", "Pi", "Killimanjaro", "'Mount Vinus'", "'Stand Atlantic'", "Warning"};
    Array<const char*> strings(10, "EU");
    for (int i = 0; i < 10; i++){
        strings[i] = strings_aux[i];
    }
    strings[5] = "Duck";

    for (int i = 0; i < ints.size(); i++){
        std::cout << ints[i] << " ";
    }
    std::cout << std::endl;
    for (int i = 0; i < 11; i++){
        std::cout << strings[i] << " ";
    }
    std::cout << std::endl;

    return 0;
} 