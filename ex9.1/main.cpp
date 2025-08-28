#include <iostream>
#include <thread>
#include <string>
#include <chrono>
#include <vector>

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

void printV(vector<double>& v){
    for (auto i : v)
        cout << i << " ";
    cout << endl;
}

void manipulate(vector<double>& v) {
    v[0] = 42.1;
}

struct my_f {
vector<double>& v;
my_f(vector<double>& vv): v(vv) {}

void operator()(){

}
void my_function(){
    cout << "I'm a friendly function My v:";
    printV(v);
}
};

int main(){
    // For c)
    // thread t1(f1, 2);
    // thread t2(f2, 1);
    // t1.join();
    // t2.join();

    vector<double> v {0., 1., 2., 3.14159};
    thread t1 {manipulate, std::ref(v)}; // <- d) removing the std::ref() results in compile errors, so the answer is no

    vector<double> v2(v), v3(v);

    thread t2 {my_f(v2)};

    my_f f(v3);
    thread t3 (&my_f::my_function, &f);
    
    t1.join();
    t2.join();
    t3.join();

    return 0;
}

/*
Verify explicitly the statements made about basic operation of using threads:
a) ill-defined order of printout 
b) run-time errors
(discussed on p23) refers to code on p11, but p11 doesn't exists, or has no relevant code examples
*/