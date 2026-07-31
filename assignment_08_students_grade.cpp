/*
Name: Isabella Naa Dedei Godson-Amamoo
ID: 22488850
 Department: Computer Science
 Date : 26th June,2026
 Assignment Three
*/
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

struct Student {
    string name;
    int id;
    vector<double> scores;
};

double calculateAverage(const vector<double>& scores) {
    if (scores.empty()) return 0.0;

    double sum = 0.0;
    for (double score : scores) {
        sum += score;
    }
    return sum / scores.size();
}

void addStudent(vector<Student>& students) {
    Student student;

    cout << "Student name: ";
    getline(cin, student.name);

    cout << "Student ID: ";
    cin >> student.id;

    int numScores;
    cout << "How many scores? ";
    cin >> numScores;

    student.scores.clear();
    for (int i = 0; i < numScores; i++) {
        double score;
        cout << "Enter score " << i + 1 << ": ";
        cin >> score;
        student.scores.push_back(score);
    }

    students.push_back(student);
    cout << "Student \"" << student.name << "\" added successfully." << endl;
}

void displayAllStudents(const vector<Student>& students) {
    if (students.empty()) {
        cout << "No students have been added yet." << endl;
        return;
    }

    cout << left << setw(25) << "Name"
         << setw(15) << "ID"
         << setw(25) << "Scores"
         << "Average" << endl;

    cout << string(70, '-') << endl;

    for (const Student& student : students) {
        cout << left << setw(25) << student.name
             << setw(15) << student.id;

        cout << setw(25);
        for (size_t i = 0; i < student.scores.size(); i++) {
            cout << fixed << setprecision(2) << student.scores[i];
            if (i != student.scores.size() - 1) cout << ", ";
        }

        cout << fixed << setprecision(2) << calculateAverage(student.scores) << endl;
    }
}

void calculateAverageForStudent(const vector<Student>& students) {
    int searchId;
    cout << "Enter student ID: ";
    cin >> searchId;

    for (const Student& student : students) {
        if (student.id == searchId) {
            cout << student.name << "'s average score: "
                 << fixed << setprecision(2)
                 << calculateAverage(student.scores) << endl;
            return;
        }
    }

    cout << "Error: Student ID not found." << endl;
}

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n\n";
        cout << "   STUDENT RECORD SYSTEM MENU\n";
        cout << "\n";
        cout << "1. Add student\n";
        cout << "2. Display all students\n";
        cout << "3. Calculate average score\n";
        cout << "4. Quit\n";
        cout << "Enter your choice (1-4): ";

        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number from 1 to 4." << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                addStudent(students);
                break;
            case 2:
                displayAllStudents(students);
                break;
            case 3:
                calculateAverageForStudent(students);
                break;
            case 4:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please select 1 to 4." << endl;
        }
    } while (choice != 4);

    return 0;
}