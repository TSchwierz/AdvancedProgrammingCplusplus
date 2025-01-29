#include "max.hh"
int max (int a, int b){
    return a>b ? a : b;
}

int max (double a, double b){
    return a>b ? a : b;
}

int max (int a[], int len){
    return std::sort(a, len)[len-1];
}

int max (int a, double b){
    return a>b ? a : b;
}