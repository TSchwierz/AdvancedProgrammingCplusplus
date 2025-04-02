#include <iostream>
#include <vector>

using namespace std;

template <typename T> 
bool isPalindrome(vector<T> v){
    auto it_inc = v.begin();
    auto it_dec = v.end() - 1;

    while(it_inc != v.end()){
        if(*it_inc!=*it_dec){
            return false;
        }
        it_inc++;
        it_dec--;
    }
    return true;
}

int main() {
    
    vector<int> v = {1, 2, 3, 2, 1};

    auto it_inc = v.begin();
    auto it_dec = v.end() - 1;
    bool palindrome = true;

    while(it_inc != v.end()){
        palindrome = palindrome && (*it_inc==*it_dec);
        it_inc++;
        it_dec--;
    }

    for (int number : v) {
        cout << number << " ";
    }
    cout << "is a palindrome: " << (palindrome ? "true" : "false") << endl;

    bool pali2 = isPalindrome(v);
    cout << "Function says " << (pali2 ? "yes" : "no") << endl;
    
    return 0;
}
