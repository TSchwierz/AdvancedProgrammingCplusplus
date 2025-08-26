#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>
#include <string.h>

using namespace std;

char* join(const char* a, const char* b){
    char* result = new char[strlen(a)+strlen(b)+1];
    strcpy(result, a);
    strcat(result,b);
    return result;
}
char* joinb(const char* a, const char* b){
    char* result = new char[strlen(a)+strlen(b)+2];
    strcpy(result, a);
    strcat(result, " ");
    strcat(result,b);
    return result;
}

int main() {
    char* a = join("alpha","bet");
    char* b = joinb("duck","soup");
    cout << a << endl;
    cout << b << endl;
    delete[] a, b;
    return 0;
}

/* Questions:
c) What is the return type of join()? When you return a pointer in a function, it
should point to a memory object you have allocated, so add some code that
allocates a string to which the return value pointer can point to.

The return type is always stated before the name of a method. In this case its char*. 

d) Explain why you should use new[] to allocate this memory.

Without the use of new, no new memory space would be allocated to the variable and a segmentation fault happens.

e) What length should the allocated string be? Write your code such that exactly
the right amount of memory is allocated. Do you need to allocate memory for
the terminating NULL character?
• Hint you can use the Standard Library routine strlen(), declared in <string.h> to determine the length
of a string

len should be len(a)+len(b). The Null character does NOT have to be taken into account.

f) Use the Standard Library routine strcat() to implement the concatenation part
of join(). Before you do so, first initialize your return value string to a null
string. (Think about what a null string looks like)

g) Who is responsible for deleting the returned memory? Is there a leak? How
would you fix it?

Memory is allocated and returned by the methods, so main has to handle the leak. 
If main remains like given by the exercise, the return value is never saved as a variable.
I'm unsure if in C++ the cout actually deletes unsaved return values, so I changed main to explicitly delete them.
*/