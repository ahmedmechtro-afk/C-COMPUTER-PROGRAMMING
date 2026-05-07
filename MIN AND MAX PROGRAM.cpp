#include <iostream>
using namespace std;

// Function to find min and max
void getExtremes(float& min, float& max, float a[], int n) {
    min = a[0];
    max = a[0];

    for(int i = 1; i < n; i++) {
        if(a[i] < min)
            min = a[i];
        if(a[i] > max)
            max = a[i];
    }
}

int main() {
    float arr[5] = {12.5, 7.2, 19.8, 3.6, 10.1};
    float min, max;

    getExtremes(min, max, arr, 5);

    cout << "Minimum value: " << min << endl;
    cout << "Maximum value: " << max << endl;

    return 0;
}
