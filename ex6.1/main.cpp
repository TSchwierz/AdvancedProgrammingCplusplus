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

template<>
void order_ref(const char*& a, const char*& b){
    const char* aux = a;
    if(strcmp(a,b)>0){
        a = b;
        b = aux;
    }
}

template<class T>  void sort (T arr[], int n){
    for (int i=0;i<n-1;i++){
        for (int j=0;j<n-1-i;j++){
            order_ref(arr[j], arr[j+1]);
        }
    }
}

template<class T> void display(T t[], int n){
    cout << "Array is: [";
    for (int i = 0; i<n; i++){
        cout << t[i];
        if (i<n-1) cout << ", ";
    }
    cout << "]" << endl;
}

float randomFloat(){
    return (float)(rand())/(float)(rand());
}

int main()
{
    int n = 10;
    int rand_arr[n];
    float rand_arr_f[n];
    for(int i=0;i<n;i++){
        rand_arr[i]=rand()%21-10; //generate random int between -10 and 10.
        rand_arr_f[i] = randomFloat();
    }
    display(rand_arr, n);
    display(rand_arr_f, n);
    sort(rand_arr, n);
    sort(rand_arr_f, n);
    display(rand_arr, n);
    display(rand_arr_f, n);

    const char* strings[] = {"Foo", "Bar", "Lama", "Ozelot", "Random", "Pi", "Killimanjaro", "Mount Vinus", "Rammstein", "Warning"};
    display(strings, n);
    sort(strings, n); // Does not get sorted correctly
    display(strings, n);

    return 0;
}