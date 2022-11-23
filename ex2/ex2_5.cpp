#include <iostream>

using namespace std;

double* multiply(double vec[], double mat[][3], int n){
    double* res = new double[3]; 
    for(int i = 0;i<3;i++){
        double aux = 0;
        for(int j = 0;j<n;j++){
            aux += vec[j]*mat[j][i];
        }
        res[i] = aux;
    }
    return res;
}

int main(){
    int n = 2;
    double vec[n] = {1, 2};
    double mat[n][3] = {{2, 4, 6}, {1, 3, 5}};

    cout << "Result : ";
    double* res = multiply(vec, mat, n);
    for(int i=0;i<3;i++){
        cout << res[i] << ", ";
    }
    cout << endl;

    return 0;
}