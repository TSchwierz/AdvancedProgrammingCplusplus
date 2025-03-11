#include <iostream>
#include <fstream>

using namespace std;

int main(int argc, char ** argv){
    ifstream ifs("data1.txt");
    int data;

    if(!ifs){
        cerr << "File does not exist" << endl;
        return -1;
    }

    while(ifs >> data){
        if(data==0) break;
        cout << data << endl;
    }
    return 0;
}