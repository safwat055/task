#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string fullName, studentID, grade;

    cout << "Enter student's full name: ";
    getline(cin, fullName);

    cout << "Enter student's ID: ";
    getline(cin, studentID);

    cout << "Enter student's grade: ";
    getline(cin, grade);

    ofstream studentFile("Student.txt");

    if (!studentFile.is_open()) {
        cout << "Error: Could not create Student.txt" << endl;
        return 1;
    }

    studentFile << "Full Name: " << fullName << endl;
    studentFile << "ID: " << studentID << endl;
    studentFile << "Grade: " << grade << endl;

    studentFile.close();

    cout << "Student data saved successfully in Student.txt" << endl;

    return 0;
}
