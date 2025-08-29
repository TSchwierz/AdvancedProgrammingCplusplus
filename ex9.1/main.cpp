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
void f1a(){
    cout << "Hello from Thread 1!" << endl;
}

void f2a(const std::string& s){
    cout << s << endl;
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
    // For a) + b)
    //thread t1(f1a);
    //thread t2(f2a, "Hello from the other side");
    //t1.join();
    //t2.join();
    // Conclussion: 
    // a) For me there is never any unexpected behaviour or garbeled mix. Although this is likely due to the tested program being tiny. 
    // Even though there is no guarentee that the correct order is printed, MOST systems will be able to finish the execution of f1 before the message of f2 will get printed.
    //  
    // b) omitting either t1 or t2 join results in an error during runtime:
    //      terminate called without an active exception /n Aborted


    // For c)
    // thread t1(f1, 2);
    // thread t2(f2, 1);
    // t1.join();
    // t2.join();

    // For d)
    // vector<double> v {0., 1., 2., 3.14159};
    // thread t1 {manipulate, std::ref(v)}; // <- d) removing the std::ref() results in compile errors, so the answer is no

    // vector<double> v2(v), v3(v);

    // thread t2 {my_f(v2)};

    // my_f f(v3);
    // thread t3 (&my_f::my_function, &f);
    
    // t1.join();
    // t2.join();
    // t3.join();

    return 0;
}