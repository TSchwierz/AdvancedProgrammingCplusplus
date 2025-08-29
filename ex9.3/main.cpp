#include <iostream>
#include <thread>
#include <string>
#include <chrono>
#include <queue>
#include <random>
#include <mutex>
#include <condition_variable>
#include <vector>

#include "skeleton.hh"

using namespace std;

int main(int argc, char* argv[]){
    int t_max = 200;
    int n_con = 2;
    int n_prod = 1;
    int n_prod_items = 10;

    try{
        t_max = stoi(argv[1]);
        n_con = stoi(argv[2]);
        n_prod = stoi(argv[3]);
        n_prod_items = stoi(argv[4]);
        cout << "Using t_max=" << t_max << ", n_consumers=" << n_con << ", n_producers=" << n_prod << ", item per producer=" << n_prod_items <<endl;
    }
    catch(const exception& e){
        cout << "Couldn't parse in-line argument. Using default." << endl;
    }

    skeleton sk(t_max, n_con, n_prod, n_prod_items);
    sk.startThreads();

    return 0;
}