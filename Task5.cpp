#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice = 'y';

    // Open the file in append mode to keep previous records
    ofstream outFile("students.txt", ios::app);

    if (!outFile.is_open())
    {
        cout << "Unable to open students.txt" << endl;
        return 1;
    }

    while (choice == 'y' || choice == 'Y')
    {
        cout << "Enter student name: ";
        cin >> ws;
        cin.getline(name, 20);

        cout << "Enter student ID: ";
        cin >> id;

        cout << "Enter student grade: ";
        cin >> grade;

        // Save each record using $ as the delimiter
        outFile << name << ", " << id << ", "
                << fixed << setprecision(2) << grade
                << " $" << endl;

        cout << "Do you want to add another student? (y/n): ";
        cin >> choice;
    }

    outFile.close();

    cout << "Student records saved in students.txt" << endl;

    return 0;
}
