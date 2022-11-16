#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>
#include <vector>
#include <cstring>

using namespace std;

/*
Advantage of Hexadecimal:
the 16 digits of Hexadecimal numbers correspond well to the 16 possible values a set of 4 bits can represent (2^4=16).
8bit bytes can thus be readily represeted by two Hex-digits.
*/

int toUnicode(int num){ // num = [0,31]
    /* Unicode (Decimal):
    0-9 = 48-57
    A-V = 65-86*/
    return (num<10) ? num+'0' : num+'A'-10;
}

int main(int argc, char ** argv)
{
    unsigned int input;
    cout << "input a normal number:"; 
    cin >> input;
    unsigned int in = input;
    vector<int> aux;
    while(in>0){
        aux.insert(aux.begin(), in&31);
        in = int(in>>5);
    }
    if (in>0)
        aux.insert(aux.begin(), in);
    if (input==0)
        aux.push_back(in);
    char* output = new char[aux.size()+1];
    for(int i=0; i<aux.size(); i++){
        output[i] = toUnicode(aux[i]);
    }
    strcat(output, "\0");
    cout << "Your input was " << input << "(base10)" << endl;
    cout << "In base32 this number is:" << output << endl;
    //cout << 0 << ", " << '0' << ", " << '\0' << ", " << 48 << endl;
    return 0;
}