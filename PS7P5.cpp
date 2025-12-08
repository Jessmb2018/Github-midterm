#include <iostream>
using namespace std;

int main() {
    string lastName;
    char districtCode;
    float creditHours, tuition;
    float totalTuition = 0;
    float totalCredits = 0;
    int count = 0;

    cout << "Enter last name, credit hours, and district code (I/O)." << endl;
    cout << "Press Ctrl+Z to stop." << endl << endl;

    while (cin >> lastName >> creditHours >> districtCode) {
        if (districtCode == 'I' || districtCode == 'i')
            tuition = creditHours * 250;
        else if (districtCode == 'O' || districtCode == 'o')
            tuition = creditHours * 550;
        else {
            cout << "Invalid district code." << endl;
        }

        cout << "Student: " << lastName << endl;
        cout << "Tuition owed: $" << tuition << endl << endl;

        totalTuition += tuition;
        totalCredits += creditHours;
        count++;
    }

    cout << "Total students: " << count << endl;
    cout << "Total credit hours: " << totalCredits << endl;
    cout << "Total tuition: $" << totalTuition << endl;

    return 0;
}
