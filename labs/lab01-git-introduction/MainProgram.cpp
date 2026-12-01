#include "functions.hpp"

// Q1
int sumArray(const int arr[], int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    return sum;
}

// q1
int findMax(const int arr[], int n) {
    int maxValue = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxValue) {
            maxValue = arr[i];
        }
    }

    return maxValue;
}

// Q3
void reverseArray(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}

// q4
bool isSorted(const int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }

    return true;
}

// q 5
int countGreaterThanAverage(const int arr[], int n) {
    if (n == 0) {
        return 0;
    }

    int sum = sumArray(arr, n);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] * n > sum) {
            count++;
        }
    }

    return count;
}
