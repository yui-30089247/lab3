#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

int main() {
    ifstream inputFile;
    inputFile.open("../TempLogger/temperatures.txt");

    double sum = 0;
    double average = 0;
    double number;
    int count = 0;

    while (inputFile >> number) {
        count++;
        sum += number;
    }

    inputFile.close();

    average = sum / count;
    cout << "Temperatures analyzed for " << count << " days." << endl;
    cout << setprecision(1) << fixed;
    cout << "The average temperature was: " << average << endl;
}