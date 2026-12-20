#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // opening the input file the same way in module 5
    ifstream inFS;
    inFS.open("FahrenheitTemperature.txt");

    // check if the file opened correctly before reading anything.
    if (!inFS.is_open()) {
        cout << "Could not open FahrenheitTemperature.txt." << endl;
        return 1;
    }

    // creating the output file so I can write the converted temperatures.
    ofstream outFS;
    outFS.open("CelsiusTemperature.txt");

    // make sure the output file opened before I write to it.
    if (!outFS.is_open()) {
        cout << "Could not open CelsiusTemperature.txt." << endl;
        inFS.close();
        return 1;
    }

    string city;
    int fahrenheit;
    double celsius;

    // use the while loop with the extraction operator to read until the end of the file.
    while (inFS >> city >> fahrenheit) {
        // convert the temperature using the formula from the assignment, (°F - 32) * 5 / 9.
        // use 5.0 and 9.0 so the math stays as a double.
        celsius = (fahrenheit - 32) * 5.0 / 9.0;

        // write the city and the new Celsius value to the output file.
        outFS << city << " " << celsius << endl;
    }

    // close both files once finished.
    inFS.close();
    outFS.close();

    cout << "Conversion complete. Check CelsiusTemperature.txt" << endl;
    return 0;
}