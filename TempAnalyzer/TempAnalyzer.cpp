#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile;
    inputFile.open("../TempLogger/temperatures.txt");

    double sum = 0;
    double average = 0;
    int number;
    int count = 0;

    while (inputFile >> number) {
        count++;
        sum += number;
    }

    average = sum / count;
    cout << "Running TempAnalyzer: " << endl;
    cout << "Temperatures analyzed for " << number << " days." << endl;
    cout << "The average temperature was: " << average << endl;
}