// Pointer-Based Dynamic Allocation, Update, and Average Computation of Sensor Readings using new and delete 
#include <iostream>
using namespace std;
int main() {
    int numReadings; 

    cout << "Enter the number of sensor readings: ";
    cin >> numReadings;

    double* sensorReadings = new double[numReadings];

    if (sensorReadings == nullptr) {
        cerr << "Memory allocation failed!" << endl;
        return 1; // Exit with an error code
    }

    cout << "Enter " << numReadings << " sensor readings:" << endl;
    for (int i = 0; i < numReadings; i++) {
        cout << "Reading " << (i + 1) << ": ";
        cin >> sensorReadings[i];
    }

    for (int i = 0; i < numReadings; i++) {
        sensorReadings[i] += 10;
    }

    double sum = 0.0;
    for (int i = 0; i < numReadings; i++) {
        sum += sensorReadings[i];
    }
    double average = sum / numReadings;

    cout << "Average of updated sensor readings: " << average << endl;


    delete[] sensorReadings;

    return 0;
}