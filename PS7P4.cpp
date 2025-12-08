#include <iostream>
using namespace std;

int main() {
    string lastName;
    char jobCode;
    float hours, rate, pay;
    float totalPay = 0;
    int count = 0;

    cout << "Enter last name, job code (L/A/J), and hours worked.";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Mac/Linux) to stop.";

    while (cin >> lastName >> jobCode >> hours) {
        if (jobCode == 'L' || jobCode == 'l')
            rate = 25;
        else if (jobCode == 'A' || jobCode == 'a')
            rate = 30;
        else if (jobCode == 'J' || jobCode == 'j')
            rate = 50;
        else {
            cout << "Invalid job code. Try again.";
        if (hours > 40)
            pay = 40 * rate + (hours - 40) * rate * 1.5;
        else
            pay = hours * rate;
    }

        cout << "Last Name: " << lastName << endl;
        cout << "Job Code: " << jobCode << endl;
        cout << "Hours Worked: " << hours << endl;
        cout << "Pay: $" << pay << endl << endl;

        totalPay += pay;
        count++;
    }

    if (count > 0) {
        cout << "Total employees: " << count << endl;
        cout << "Total pay: $" << totalPay << endl;
        cout << "Average pay: $" << totalPay / count << endl;
    }
    else {
        cout << "No entries were made.";
    }

    return 0;
}
