#include <iostream>
#include <cmath>
using namespace std; 

int main(void){
    long int N = 20000000;

    int * array = new int[N];  //declare array of size N
    int i;
    
    //populate array
    for (i = 0; i < N; i++) {
        array[i] = i+1;
    }
    printf("Done populating %d elements!\n", N);
    printf("Summing elements together...\n");

    long  sum = 0;
    
    for (int j = 0; j < N; j++) {
        sum += array[j]; //each thread computes a local sum
    }

    cout << "sum is " << sum << endl;
    long long int actualSum = (N + 1) * (N) / 2; 
    cout << "sum should be " << actualSum;

    return 0;
}
