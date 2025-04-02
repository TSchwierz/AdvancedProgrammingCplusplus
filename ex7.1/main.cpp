#include <iostream>
#include <fstream>
#include <string>
#include <map>

using namespace std;

int main() {
    ifstream infile("example.txt");
    if (!infile) {
        cerr << "Error opening file ex5.3/example.txt" << endl;
        return 1;
    }

    map<string, int> myMap;
    
    string word;
    while (infile >> word) {
        myMap[word] += 1; // word acts as an index to the dictonary type map. Anytime "word" is read the count is increased by 1 for that word.
    }
    infile.close();

    auto it = myMap.begin();
    while(it != myMap.end()){
        cout << it->first << " : " << it->second << endl;
        it++;
    }
    
    return 0;
}
