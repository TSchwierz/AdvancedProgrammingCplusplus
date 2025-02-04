#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int min (int a, int b){
    return a<b ? a : b;
}

double min (double a, double b){
    return a<b ? a : b;
}

int min (int arr[], int b, int n){
    int lowest = b;
    for (int i=0; i<n; i++){
        lowest = arr[i] < lowest ? arr[i] : lowest;
    }
    return lowest;
}

double min (int a, double b){
    return a<b ? a : b;
}

int main(){
    int a = 5, b = 9;
    double c = 3.14, d = 4.20;
    int arr[a] = {1, 2, 4, 8, 16};
    int arr_len = sizeof(arr)/sizeof(arr[0]);

    cout << "min(" << a << ", " << b << ")=" << min(a, b) << endl;
    cout << "min(" << c << ", " << d << ")=" << min(c, d) << endl;
    cout << "min(" << a << ", " << d << ")=" << min(a, d) << endl;
    cout << "min([";
    for(int i=0;i<arr_len;i++){
        cout << arr[i] << ", ";
    }
    cout <<a<< "])=" << min(arr, a, arr_len) << endl;

    return 0;
}