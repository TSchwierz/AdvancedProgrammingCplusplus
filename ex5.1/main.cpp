#include <iostream>
#include <iomanip>

using namespace std;

int main(int argc, char ** argv){
    /*
    int input;
    cout << "Please provide an integer input (Hexadecimal):" << ends;
    cin >> hex >> input;

    cout << dec << "Your number in decimal: " << input << endl;
    cout << hex << "Your number in hexadec: " << input << endl;
    cout << oct << "Your number in octadec: " << input << endl;
    */
    float f1, f2, f3;
    cout << "Please provide three floats (Decimal):" << ends;
    cin >> dec >> f1 >> f2 >> f3;

    cout << scientific << f1 << " " << f2 << " " << f3 << endl;
    cout << setw(14) << "ValueA" << setw(21) << "ValueB" << setw(21) << "ValueC" << endl;
    cout << setw(60) << setfill('-') << " " << setfill(' ') << endl;
    cout << setw(20) << f1 << " " << setw(20) << f2 << " " << setw(20) << f3 << endl;
    cout << fixed << left << setw(20) << f1 << " " <<  setw(20) << f2 << " " << setw(20) << f3 << endl;
    // setw needs to be in front of each field / it only modifies the next printed field

    return 0;
}