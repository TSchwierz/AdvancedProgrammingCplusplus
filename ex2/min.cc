#include "min.hh"
int min (int a, int b){
    return a<b ? a : b;
}

int min (double a, double b){
    return a<b ? a : b;
}

int min (int a[], int len){
    return std::sort(a, len)[0];
}

int min (int a, double b){
    return a<b ? a : b;
}