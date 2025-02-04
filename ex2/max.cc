namespace mylib{
int min (int a, int b){
    return a<b ? a : b;
}

double min (double a, double b){
    return a<b ? a : b;
}

int min (int arr[], int b, int n){
    int highest = b;
    for (int i=0; i<n; i++){
        highest = arr[i] > highest ? arr[i] : highest;
    }
    return highest;
}

double min (int a, double b){
    return a<b ? a : b;
}
}