#include <iostream>
#include <cmath>   // for sqrt
using namespace std;

double stdev(double x[], int n) {
    double sum = 0, mean, variance = 0;

    // Step 1: Find mean
    for(int i = 0; i < n; i++) {
        sum += x[i];
    }
    mean = sum / n;

    // Step 2: Find variance
    for(int i = 0; i < n; i++) {
        variance += (x[i] - mean) * (x[i] - mean);
    }

    // Step 3: Standard deviation
    return sqrt(variance / (n - 1));
}

int main() {
    double arr[5] = {2, 4, 6, 8, 10};

    cout << "Standard Deviation: " << stdev(arr, 5);

    return 0;
}
