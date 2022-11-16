#include <immintrin.h>
#include <stdio.h>
#include <stdint.h>
#include <iostream>

using namespace std;

void order(int* a, int* b){
    int aux = *a;
    if (*b<*a){
        *a = *b;
        *b = aux;
    }
}

void order_ref(int& a, int& b){
    int aux = a;
    if (b<a){
        a = b;
        b = aux;
    }
}

void sort (int arr[], int arr2[], int n){
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-1-i;j++){
            order(&arr[j], &arr[j+1]);
            order_ref(arr2[j], arr2[j+1]);
        }
    }
    cout << "pointer sorted Array is:";
    for(int i=0;i<n;i++){
        cout << arr[i] << ", ";
    }
    cout << endl;
    cout << "refernc sorted Array is:";
    for(int i=0;i<n;i++){
        cout << arr[i] << ", ";
    }
    cout << endl;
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