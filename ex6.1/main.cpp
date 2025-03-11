#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>
#include <string.h>

using namespace std;

template<class T>  void order_ref(T& a, T& b){
    T aux = a;
    if (b<a){
        a = b;
        b = aux;
    }
}

template<class T>  void sort (T arr[], T arr2[], T n){
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-1-i;j++){
            order_ref(arr2[j], arr2[j+1]);
        }
    }
    cout << "refernc sorted Array is:";
    for(int i=0;i<n;i++){
        cout << arr2[i] << ", ";
    }
    cout << endl;
}

template<class T> void display(T t[], int n){
    cout << "Array is: [";
    for (int i = 0; i<n; i++){
        cout << (i<(n-1) ? t[i] << ", " : t[i]);
    }
    cout << "]" << endl;
}

int main()
{
    int n = 10;
    int rand_arr[n];
    int rand_arr2[n];
    cout << "Random Array is:";
    for(int i=0;i<n;i++){
        rand_arr[i]=rand()%21-10; //generate random int between -10 and 10.
        cout << rand_arr[i] << ", ";
        rand_arr2[i] = rand_arr[i];
    }
    cout << endl;
    sort(rand_arr, rand_arr2, n);

    return 0;
}