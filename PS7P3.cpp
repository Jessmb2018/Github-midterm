#include <iostream>
#include <string>

using namespace std;

int main()
{
    string city;
    float miles = 0;
    float gallons = 0;
    int tripCount = 0;
    float totalMiles = 0;

    cout << "Enter destination city, miles traveled and gallons used";
    cout << "Press Ctrl+Z to end";
    cout << "DestinationMPG";

    while (cin >> city >> miles >> gallons) {
        float mpg = 0;
        if (gallons > 0) {
            mpg = miles / gallons;
        }
        ++tripCount;
        totalMiles += miles;
        cout << city << mpg << ;
    }

    cout << "Total miles traveled: " << totalMiles << ;
    cout << "Number of trips: " << tripCount << ;
    return 0;
}