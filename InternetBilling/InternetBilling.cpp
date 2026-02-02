#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    const double A_PRICE = 9.95;
    const double B_PRICE = 14.95;
    const double C_PRICE = 19.95;
    const double A_EXCEED_PRICE = 2.00;
    const double B_EXCEED_PRICE = 1.00;
    const double A_HOUR = 10;
    const double B_HOUR = 20;


    char package;
    int hours;
    double additional = 0;
    double total = 0;

    cout << "Package A: For $9.95 per month, 10 hours of access are provided. Additional hours are $2.00 per hour." << endl;
    cout << "Package B: For $14.95 per month, 20 hours of access are provided. Additional hours are $1.00 per hour." << endl;
    cout << "Package C: For $19.95 per month, unlimited access is provided." << endl;


    cout << "Select a subscription package (A, B, or C): ";
    cin >> package;
    cout << "Enter the number of hours used: ";
    cin >> hours;

    if (package != 'A' || package != 'B' || package != 'C') {
        cout << "Package has to be A, B or C" << endl;
    }

    if (hours < 0 || hours > 744) {
        cout << "The number of hours used has to be between 0 and 744" << endl;
    }

    if (package == 'A') {
        if (hours > A_HOUR) {
            additional = A_EXCEED_PRICE * (hours - A_HOUR);
        }
        total = A_PRICE + additional;
    } else if (package == 'B') {
        if (hours > B_HOUR) {
            additional = B_EXCEED_PRICE * (hours - B_HOUR);
        }
        total = B_PRICE + additional;
    } else if (package == 'C') {
        total = C_PRICE;
    } else {
        return 0;
    }

    cout << fixed << setprecision(2);
    cout << "Your total amount due is: $" << total << endl;

    return 0;
}