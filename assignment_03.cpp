/*
Name: Isabella Naa Dedei Godson-Amamoo
ID: 22488850
 Department: Computer Science
 Date : 26th June,2026
 Assignment Three
*/
#include <iostream>
using namespace std;

void array_statistics(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Enter number " << (i + 1) << ": ";
        cin >> arr[i];
    }
}

int sum(int array[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += array[i];
    }
    return total;
}

float mean(int array[], int size) {
    int total = sum(array, size);
    float average = (float)total / size;
    return average;
}

int max(int array[], int size) {
    int num = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > num) {
            num = array[i];
        }
    }
    return num;
}

int min(int array[], int size) {
    int num = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] < num) {
            num = array[i];
        }
    }
    return num;
}

int main() {
    int size = 5;
    int arr[5];

    array_statistics(arr, size);

    cout << "\nSum: " << sum(arr, size) << endl;
    cout << "Mean: " << mean(arr, size) << endl;
    cout << "Maximum: " << max(arr, size) << endl;
    cout << "Minimum: " << min(arr, size) << endl;

    return 0;
}