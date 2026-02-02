#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream outputFile;
    outputFile.open("temperatures.txt");
    int numDaysToRecord;
    cout << "How many days of temperatures do you want to record? ";
    cin >> numDaysToRecord;
    
    for (int i = 0; i < numDaysToRecord; i++) {
        double temperature;
        cout << "Enter a temperature for Day " << (i + 1) << ": ";
        cin >> temperature;
        outputFile << temperature << endl;
    }

    outputFile.close();
}