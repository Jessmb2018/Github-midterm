#include <iostream>
using namespace std;

int main() {
    string lastName;
    float hits, atBats, average;
    int count = 0;

    cout << "Enter player's last name, number of hits, and at-bats." << endl;
    cout << "Press Ctrl+Z to stop." << endl << endl;

    while (cin >> lastName >> hits >> atBats) {
        if (atBats == 0) {
            cout << "At-bats cannot be zero. Skipping player.";
        }
		else


        average = hits / atBats;

        cout << "Player: " << lastName << endl;
        cout << "Batting Average: " << average << endl << endl;

        count++;
    }

    cout << endl << "Total players entered: " << count << endl;

    return 0;
}
