#include <iostream>
#include "Array.hh"

using namespace std;

int main(){
    Array<int> ints(10);
    for (int i=1; i<=10;i++){
        ints[i-1] = i;
    }
    
    const char* strings_aux[] = {"Foo", "Bar", "Lama", "Ozelot", "Random", "Pi", "Killimanjaro", "Mount Vinus", "Rammstein", "Warning"};
    Array<const char*> strings(strings_aux);
    strings[5] = "Duck";

    for (int i = 0; i < ints.size(); i++){
        std::cout << ints[i] << " ";
    }
    std::cout << std::endl;
    for (int i = 0; i < strings.size(); i++){
        std::cout << strings[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}