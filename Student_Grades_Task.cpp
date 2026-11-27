#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main() {
    int grade;

    // Step 1: Create grades.txt and write five integer grades
    ofstream outFile("grades.txt");

    if (!outFile.is_open()) {
        cout << "Error: Could not create grades.txt\n";
        return 1;
    }

    cout << "Enter five integer grades:\n";
    for (int i = 1; i <= 5; i++) {
        cout << "Grade " << i << ": ";
        if (!(cin >> grade)) {
            cout << "Invalid input. Please enter integers only.\n";
            outFile.close();
            return 1;
        }
        outFile << grade << '\n';
    }

    outFile.close();

    // Step 2: Read and print all grades
    ifstream inFile("grades.txt");

    if (!inFile.is_open()) {
        cout << "Error: Could not open grades.txt for reading\n";
        return 1;
    }

    cout << "\nGrades before deletion:\n";
    while (inFile >> grade) {
        cout << grade << '\n';
    }
    inFile.close();

    // Step 3: Ask for a grade and copy all other grades to a temporary file
    int gradeToDelete;
    cout << "\nEnter the grade you want to delete: ";
    if (!(cin >> gradeToDelete)) {
        cout << "Invalid input.\n";
        return 1;
    }

    inFile.open("grades.txt");
    if (!inFile.is_open()) {
        cout << "Error: Could not reopen grades.txt\n";
        return 1;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile.is_open()) {
        cout << "Error: Could not create temp.txt\n";
        inFile.close();
        return 1;
    }

    int deletedCount = 0;
    while (inFile >> grade) {
        if (grade == gradeToDelete) {
            deletedCount++;
        } else {
            tempFile << grade << '\n';
        }
    }

    inFile.close();
    tempFile.close();

    // Step 4: Replace the original file with the temporary file
    if (deletedCount == 0) {
        remove("temp.txt");
        cout << "\nThe grade was not found. No changes were made.\n";
        return 0;
    }

    if (remove("grades.txt") != 0) {
        remove("temp.txt");
        cout << "\nError: Could not remove the original file.\n";
        return 1;
    }

    if (rename("temp.txt", "grades.txt") != 0) {
        cout << "\nError: Could not rename the temporary file.\n";
        return 1;
    }

    cout << "\nSuccess! Grade " << gradeToDelete
         << " was deleted (" << deletedCount << " time(s)).\n";

    // Display grades after deletion
    inFile.open("grades.txt");
    if (!inFile.is_open()) {
        cout << "Error: Could not open the updated grades.txt\n";
        return 1;
    }

    cout << "\nGrades after deletion:\n";
    while (inFile >> grade) {
        cout << grade << '\n';
    }

    inFile.close();
    return 0;
}
