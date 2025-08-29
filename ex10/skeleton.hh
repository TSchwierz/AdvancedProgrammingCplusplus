#ifndef skeleton_HH
#define skeleton_HH
#include <iostream>
#include <thread>
#include <string>
#include <chrono>
#include <queue>
#include <random>
#include <mutex>
#include <condition_variable>
#include <vector>

using namespace std;

class skeleton{
public:

  // Constructor, destructor
  skeleton(int t_max=200, int n_consumer=2, int max_prod=1, int n_prod_to_q=10) : 
    n_consumer(n_consumer), max_prod(max_prod), t_max(t_max), n_prod_to_q(n_prod_to_q), prod_done(0) {} ;
  ~skeleton() {} ;

  void produce(int n_prod_to_q=10){
        random_device d;
        mt19937 mt(d());
        int t_max = 100;
        uniform_int_distribution<> distr(0, t_max);

        for (int i = 0; i < n_prod_to_q; ++i) {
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
            prod_done++;
            cout << "Producer finished. Total done: " << prod_done << "/" << max_prod << endl;
        }
        cv.notify_all();
    }

    void consume(int t_max=200){
        random_device d;
        mt19937 mt(d());
        uniform_int_distribution<> distr(0., t_max);

        while(true){
            unique_lock<mutex> l(q_mutex);
            cv.wait(l, [this]{return prod_done==max_prod || !q.empty(); });

            if(q.empty() && prod_done==max_prod) break;

            auto b = q.front(); 
            q.pop();
            l.unlock();

            int n = distr(mt);
            this_thread::sleep_for(chrono::milliseconds(n));
            
            cout << b << " Consumer " << this_thread::get_id() << endl;
        }
    }

    void startThreads(){
        vector<thread> threads;
        for (int i=0;i<max_prod;i++){
            threads.emplace_back(&skeleton::produce, this, n_prod_to_q);
        }
        for (int i=0;i<n_consumer;i++){
            threads.emplace_back(&skeleton::consume, this, t_max);
        }

        for (auto& t : threads){
            t.join();
        }
    }

private:

    int n_consumer;
    int max_prod;
    int t_max;
    int n_prod_to_q;

    mutex q_mutex;
    condition_variable cv;
    queue<int> q;
    int prod_done;

} ; 

#endif