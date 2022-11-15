#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>

using namespace std;

void leakage (){
    int* leak = new int(5);
    return;
}

int main(int argc, char ** argv)
{
    cout << "Hello ex1.4" << endl;
    for(int i=0;i<1000000000;i++){
        //leakage();
        //if(i%1000000==0)
        //   cout << i/1000000 << "millionth iteration" << endl;
    }
    return 0;
}
/*
In my case the pc starts to lag extensivly, even freeze for a couple of seconds.
Audio played during execution has abrupt distorted noise and silence.
The process is killed automatically. The terminal displays the message "Killed".
*/