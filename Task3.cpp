#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string text = "Hello Everybody";

    // Write the original sentence to welcome.txt
    ofstream outFile("welcome.txt");
    if (!outFile.is_open())
    {
        cout << "Unable to create welcome.txt" << endl;
        return 1;
    }

    outFile << text;
    outFile.close();

    // Read the sentence from the file
    ifstream inFile("welcome.txt");
    if (!inFile.is_open())
    {
        cout << "Unable to open welcome.txt for reading" << endl;
        return 1;
    }

    getline(inFile, text);
    inFile.close();

    // Replace "body" with "one"
    size_t pos = text.find("body");
    if (pos != string::npos)
    {
        text.replace(pos, 4, "one");
    }

    // Write the final result to the same file
    ofstream finalFile("welcome.txt");
    if (!finalFile.is_open())
    {
        cout << "Unable to open welcome.txt for writing" << endl;
        return 1;
    }

    finalFile << text;
    finalFile.close();

    cout << text << endl;

    return 0;
}
