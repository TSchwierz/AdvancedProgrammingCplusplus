namespace mylib{
    int max (int a, int b){
        return a<b ? a : b;
    }

    double max (double a, double b){
        return a<b ? b : a;
    }

    int max (int arr[], int b, int n){
        int highest = b;
        for (int i=0; i<n; i++){
            highest = arr[i] > highest ? arr[i] : highest;
        }
        return highest;
    }

    double max (int a, double b){
        return a<b ? b : a;
    }
}