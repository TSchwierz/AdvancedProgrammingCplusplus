#include <iostream>
#include <thread>
#include <string>
#include <chrono>

using namespace std;

void f1(int n=2){
    cout << "Hello ";
    this_thread::sleep_for(std::chrono::seconds(n));
    cout << "Thread 1!" << endl;
}

void f2(int n=1){
    this_thread::sleep_for(std::chrono::seconds(n));
    cout << " {I'm Thread 2 :D} ";
}

int main(){
    thread t1(f1, 2);
    thread t2(f2, 1);
    t1.join();
    t2.join();
    
    return 0;
}

/*
Verify explicitly the statements made about basic operation of using threads:
a) ill-defined order of printout (on p23) refers to code on p11, but that doesn't exists, or has no relevant code examples
b) run-time errors

*/