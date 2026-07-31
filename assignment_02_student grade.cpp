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
	int marks;
	cout << "Enter marks : ";
	cin >> marks;
	if (marks >= 80 &&  marks <=100)
		cout << "Grade A : ";
	else if (marks >= 70 && marks <=80)
		cout << "Grade B : ";
	else if (marks >= 60 && marks <=70)
		cout << " Grade : C";
    else if (marks >=50 && marks <=60)
         cout << " Grade : D";
	else if (marks <=50)
		cout << "Grade : F ";

	return 0;



}