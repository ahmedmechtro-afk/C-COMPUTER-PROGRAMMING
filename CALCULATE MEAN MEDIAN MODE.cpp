#include <iostream>
using namespace std;

// Function to calculate Mean
float mean(int arr[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return (float)sum / n;
}

// Function to calculate Median (with manual sorting)
float median(int arr[], int n) {
    int temp;

    // Bubble sort
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    // Find median
    if(n % 2 == 0) {
        return (arr[n/2] + arr[n/2 - 1]) / 2.0;
    } else {
        return arr[n/2];
    }
}

// Function to calculate Mode
int mode(int arr[], int n) {
    int maxCount = 0, modeValue = arr[0];

    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; j < n; j++) {
            if(arr[j] == arr[i]) {
                count++;
            }
        }

        if(count > maxCount) {
            maxCount = count;
            modeValue = arr[i];
        }
    }
    return modeValue;
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nMean = " << mean(arr, n);
    cout << "\nMedian = " << median(arr, n);
    cout << "\nMode = " << mode(arr, n);

    return 0;
}
