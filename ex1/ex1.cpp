#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>

using namespace std;

int main(int argc, char ** argv)
{
    const int MAX_STR_LEN = 80;
    char str[MAX_STR_LEN];

    cout << "Hello world!\nenter some text please." << endl;
    cin.getline(str, MAX_STR_LEN-1);
    cout << "----------\nYour input was read as:\n" << str <<endl;

    char *pointer;
    pointer = &str[0];

    while(*pointer != '\0'){
        cout << pointer << ", " << *pointer << endl;
        pointer++;
    }
    return 0;
}