#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string names[4] = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    cout << "Names before sorting:\n";
    for (int i = 0; i < 4; i++) {
        cout << names[i] << '\n';
    }

    // Sort names in ascending alphabetical order
    sort(names, names + 4);

    cout << "\nNames after sorting (ascending order):\n";
    for (int i = 0; i < 4; i++) {
        cout << names[i] << '\n';
    }

    return 0;
}
