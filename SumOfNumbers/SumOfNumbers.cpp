#include <iostream>

using namespace std;

int main() {
    int number;
    int sum = 0;

    do {
        cout << "Enter a positive number to add to the sum, or a negative number to quit: ";
        cin >> number;
        sum += number;
    }
    while (number > 0);

    cout << sum << endl;
    return sum;
}