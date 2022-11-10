#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>

using namespace std;

int main(int argc, char ** argv)
{
    const int MAX_STR_LEN = 80;
    char str[MAX_STR_LEN];
    int upper_count = 0, lower_count = 0, digit_count = 0, misc_count  = 0;
    bool a, b, c;

    cout << "Hello world!\nenter some text please." << endl;
    cin.getline(str, MAX_STR_LEN-1);
    cout << "----------\nYour input was read as:\n" << str <<endl;

    char *pointer;
    pointer = &str[0];

    while(*pointer != '\0'){
        upper_count += a = (*pointer >= 65 && *pointer <= 90);
        lower_count += b = (*pointer >= 97 && *pointer <= 122);
        digit_count += c = (*pointer >= 48 && *pointer <= 57);
        misc_count += !(a||b||c);
        pointer++;
    }
    cout <<  "Your input contains " << upper_count << " Upper-case, " << lower_count << " lower-case, " 
         << digit_count << " digits and " << misc_count << " miscellaneous characters." << endl;

    return 0;
}