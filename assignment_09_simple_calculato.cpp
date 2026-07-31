/*
Name: Isabella Naa Dedei Godson-Amamoo
ID: 22488850
 Department: Computer Science
 Date : 26th June,2026
 Assignment Three
*/
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

double modulo(double a, double b) {
    return fmod(a, b);
}

double exponentiation(double a, double b) {
    return pow(a, b);
}

int main() {
    int choice;
    double num1, num2;

    cout << fixed << setprecision(2);

    do {
        cout << "============================\n";
        cout << "     SIMPLE CALCULATOR\n";
        cout << "============================\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Modulus\n";
        cout << "6. Exponentiation\n";
        cout << "7. Quit\n";
        cout << "Select an operation (1-7): ";

        cin >> choice;

        if (choice >= 1 && choice <= 6) {
            cout << "Enter first number : ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;
        }

        switch (choice) {
            case 1:
                cout << "Result: " << num1 << " + " << num2 << " = " << add(num1, num2) << endl;
                break;
            case 2:
                cout << "Result: " << num1 << " - " << num2 << " = " << subtract(num1, num2) << endl;
                break;
            case 3:
                cout << "Result: " << num1 << " * " << num2 << " = " << multiply(num1, num2) << endl;
                break;
            case 4:
                if (num2 == 0) {
                    cout << "Error: Cannot divide by zero.\n";
                } else {
                    cout << "Result: " << num1 << " / " << num2 << " = " << divide(num1, num2) << endl;
                }
                break;
            case 5:
                if (num2 == 0) {
                    cout << "Error: Cannot divide by zero.\n";
                } else {
                    cout << "Result: " << num1 << " % " << num2 << " = " << modulo(num1, num2) << endl;
                }
                break;
            case 6:
                cout << "Result: " << num1 << " ^ " << num2 << " = " << exponentiation(num1, num2) << endl;
                break;
            case 7:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid menu choice. Please select 1-7.\n";
        }

        if (choice != 7) {
            cout << endl;
        }

    } while (choice != 7);

    return 0;
}