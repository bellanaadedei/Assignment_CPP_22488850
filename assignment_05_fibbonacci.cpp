
/*
Name: Isabella Naa Dedei Godson-Amamoo
ID: 22488850
 Department: Computer Science
 Date : 26th June,2026
 Assignment Three
*/
#include <iostream>
using namespace std;

void printFibonacciTerms() {
    int n;
    cout << "How many terms? ";
    cin >> n;

    if (n <= 0) {
        cout << "Error: N must be a positive integer." << endl;
        return;
    }

    cout << "Fibonacci sequence: ";

    int first = 0, second = 1;

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            cout << first;
        } else if (i == 1) {
            cout << " " << second;
        } else {
            int next = first + second;
            cout << " " << next;
            first = second;
            second = next;
        }
    }

    cout << endl;
}

void checkFibonacciNumber() {
    int num;
    cout << "Enter a number to check: ";
    cin >> num;

    if (num < 0) {
        cout << num << " is NOT a Fibonacci number." << endl;
        return;
    }

    int a = 0, b = 1, next;

    while (a < num) {
        next = a + b;
        a = b;
        b = next;
    }

    if (num == 0 || a == num) {
        cout << num << " is a Fibonacci number." << endl;
    } else {
        cout << num << " is NOT a Fibonacci number." << endl;
    }
}

int main() {
    printFibonacciTerms();
    checkFibonacciNumber();
    return 0;
}