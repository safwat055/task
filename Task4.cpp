#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    vector<Person> people;

    cout << "How many persons do you want to add? ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Please enter a positive number." << endl;
        return 1;
    }

    // Step 1: Enter persons' details and save them in persons.txt
    ofstream outFile("persons.txt");

    if (!outFile.is_open())
    {
        cout << "Unable to open persons.txt" << endl;
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        Person p;

        cout << "\nEnter person " << i + 1 << " name: ";
        cin >> ws;
        getline(cin, p.name);

        cout << "Enter person " << i + 1 << " age: ";
        cin >> p.age;

        people.push_back(p);
        outFile << p.name << '\n' << p.age << '\n';
    }

    outFile.close();

    // Step 2: Load all persons from persons.txt into the vector
    people.clear();

    ifstream inFile("persons.txt");

    if (!inFile.is_open())
    {
        cout << "Unable to read persons.txt" << endl;
        return 1;
    }

    Person p;
    while (getline(inFile, p.name))
    {
        if (!(inFile >> p.age))
            break;

        inFile.ignore(numeric_limits<streamsize>::max(), '\n');
        people.push_back(p);
    }

    inFile.close();

    if (people.empty())
    {
        cout << "No persons found in the file." << endl;
        return 1;
    }

    // Find the youngest and oldest ages
    int youngestAge = min_element(
        people.begin(), people.end(),
        [](const Person& a, const Person& b)
        {
            return a.age < b.age;
        }
    )->age;

    int oldestAge = max_element(
        people.begin(), people.end(),
        [](const Person& a, const Person& b)
        {
            return a.age < b.age;
        }
    )->age;

    // Save all youngest and oldest persons in results.txt
    ofstream resultFile("results.txt");

    if (!resultFile.is_open())
    {
        cout << "Unable to open results.txt" << endl;
        return 1;
    }

    resultFile << "Youngest person(s):\n";
    for (const Person& person : people)
    {
        if (person.age == youngestAge)
        {
            resultFile << "Name: " << person.name
                       << ", Age: " << person.age << '\n';
        }
    }

    resultFile << "\nOldest person(s):\n";
    for (const Person& person : people)
    {
        if (person.age == oldestAge)
        {
            resultFile << "Name: " << person.name
                       << ", Age: " << person.age << '\n';
        }
    }

    resultFile.close();

    cout << "\nData saved in persons.txt" << endl;
    cout << "Results saved in results.txt" << endl;

    return 0;
}
