#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string fruit;

    // Read and print the contents of fruit.txt
    ifstream inFile("fruit.txt");

    if (inFile.is_open())
    {
        while (getline(inFile, fruit))
        {
            cout << fruit << endl;
        }
        inFile.close();
    }
    else
    {
        cout << "Unable to open fruit.txt for reading." << endl;
        return 1;
    }

    // Append "Fresh Fruits" to the same file
    ofstream outFile("fruit.txt", ios::app);

    if (outFile.is_open())
    {
        outFile << "Fresh Fruits" << endl;
        outFile.close();
    }
    else
    {
        cout << "Unable to open fruit.txt for writing." << endl;
        return 1;
    }

    return 0;
}
