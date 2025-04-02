#include <iostream>
#include <list>

using namespace std;

int main() {

    list<int> l;

    for (int i =0;i<10000;i++){
        l.push_back(rand()%101);
    } 

    auto it = l.begin();
    int count = 0;
    while(it != l.end()){
        // index = std::distance( myvector.begin(), it );
        count++;   
        if (count%2==0){
            it = l.erase(it);
        }
        it++;
    } 

    for (int num:l){
        cout << num << " ";
    }
    cout << endl;
    cout << "lenght is " << l.size() << " of 10.000" << endl;

    return 0;
}
