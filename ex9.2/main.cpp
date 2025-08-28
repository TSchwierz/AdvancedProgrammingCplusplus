#include <iostream>
#include <thread>
#include <string>
#include <chrono>
#include <queue>
#include <random>
#include <mutex>
#include <condition_variable>

using namespace std;

queue<int> q;
mutex q_mutex;
condition_variable cv;
bool done = false;

void produce(){
    int n_elem = 10;

    random_device d;
    mt19937 mt(d());
    int t_max = 100;
    uniform_int_distribution<> distr(0., t_max);

    for (int i = 0; i < n_elem; ++i) {
        int n = distr(mt);
        this_thread::sleep_for(chrono::milliseconds(n));

        {
            lock_guard<mutex> guard(q_mutex);
            q.push(n);
        }

        cv.notify_one();
    }

    {
        lock_guard<mutex> guard(q_mutex);
        done = true;
    }
    cv.notify_all();
}

void consume(){
    random_device d;
    mt19937 mt(d());
    int t_max = 100;
    uniform_int_distribution<> distr(0., t_max);

    while(true){
        unique_lock<mutex> l(q_mutex);
        cv.wait(l, []{return done || !q.empty(); });

        if(q.empty() && done) break;

        auto b = q.front(); 
        q.pop();
        l.unlock();

        int n = distr(mt);
        this_thread::sleep_for(chrono::milliseconds(n));
        
        cout << b << endl;
    }
}

int main(){
    
    thread t1 {produce}; 
    thread t2 {consume};
    
    t1.join();
    t2.join();

    return 0;
}