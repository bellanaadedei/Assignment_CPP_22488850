
/*
Name: Isabella Naa Dedei Godson-Amamoo
ID: 22488850
 Department: Computer Science
 Date : 26th June,2026
 Assignment Three
*/
#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (number <= 1) {
        cout << "Not Prime";
        return 0;
    }

    bool prime = true;

    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            prime = false;
            break;
        }
    }

    if (prime)
        cout << number << " is a prime number ";
    else
        cout << number << " is not a prime number";

    return 0;
}