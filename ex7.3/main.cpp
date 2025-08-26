#include <iostream>
#include <list>
#include <vector>

using namespace std;

int main() {

    list<int> l;

    for (int i =0;i<1000000;i++){
        l.push_back(rand()%101);
    } 

    auto it = l.begin();
    int count = 0;
    while(it != l.end()){
        count++;   
        if (count%2==0){
            it = l.erase(it);
        }
        it++;
    }
    return 0;
}

/*
10,000 numbers
for list:
real = 0.007s
user = 0.006s

with vector:
real = 0.008s
user = 0.007s

1,000,000 numbers
for list:
real = 0.070s
user = 0.065s

with vector:
real = 18.032s
user = 18.026s
*/
