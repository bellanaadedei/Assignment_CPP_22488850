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
using namespace std;

// FUNCTION DECLARATIONS
void displayMenu();
void addTask(vector<string>& tasks);
void viewTasks(const vector<string>& tasks);
void deleteTask(vector<string>& tasks);


// MAIN FUNCTION
int main() {
    vector<string> tasks;  // Dynamic list to store tasks
    int choice;
    
    do {
        displayMenu();
        cin >> choice;
        
        // Handle invalid input (if user types a letter)
        if (cin.fail()) {
            cin.clear();  // Clear error state
            cin.ignore(10000, '\n');  // Ignore invalid input
            cout << "Invalid input! Please enter a number." << endl;
            continue;
        }
        switch (choice) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                deleteTask(tasks);
                break;
            case 4:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter 1-4." << endl;
        }
    } while (choice != 4);
    
    return 0;
}

// DISPLAY MENU
void displayMenu() {
    cout << "TO-DO LIST MENU" << endl;
    cout << "1. Add task" << endl;
    cout << "2. View tasks" << endl;
    cout << "3. Delete task" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
}

// FEATURE 1: ADD A TASK
void addTask(vector<string>& tasks) {
    string task;
    cout << "Enter task: ";
    cin.ignore();  // Clear newline from previous input
    getline(cin, task);  // Get full line including spaces
    
    tasks.push_back(task);  // Add task to vector
    cout << "Task added: \"" << task << "\"" << endl;
}


// FEATURE 2: VIEW ALL TASKS
void viewTasks(const vector<string>& tasks) {
    if (tasks.empty()) {
        cout << "Your to-do list is empty. Add some tasks!" << endl;
        return;
    }
    
    cout << "Your Tasks:" << endl;
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << (i + 1) << ". " << tasks[i] << endl;
    }
}


// FEATURE 3: DELETE A TASK
void deleteTask(vector<string>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks to delete! Your list is empty." << endl;
        return;
    }
    
    viewTasks(tasks);  // Show tasks with numbers
    
    int taskNumber;
    cout << "Enter task number to delete: ";
    cin >> taskNumber;
    
    // Check if task number is valid
    if (taskNumber < 1 || taskNumber > static_cast<int>(tasks.size())) {
        cout << "Error: Invalid task number!" << endl;
        return;
    }
    
    // Remove the task (vector index is taskNumber - 1)
    string removedTask = tasks[taskNumber - 1];
    tasks.erase(tasks.begin() + (taskNumber - 1));
    cout << "Task \"" << removedTask << "\" has been removed." << endl;
}