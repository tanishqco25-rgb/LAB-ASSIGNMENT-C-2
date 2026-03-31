// Safe Sensor Input Validation and Runtime Error Handling using try-catch Exception Handling in C++ 
#include <iostream>
#include <stdexcept>
using namespace std;
int main() {
    double sensorValue;

    cout << "Enter a sensor value (must be a positive number): ";
    try {
        cin >> sensorValue; 

        if (cin.fail()) { 
            throw invalid_argument("Invalid input! Please enter a numeric value.");
        }
        if (sensorValue < 0) { 
            throw out_of_range("Invalid input! Sensor value cannot be negative.");
        }

        cout << "Sensor value accepted: " << sensorValue << endl;
    } catch (const invalid_argument& e) { 
        cerr << "Error: " << e.what() << endl;
    } catch (const out_of_range& e) { 
        cerr << "Error: " << e.what() << endl;
    } catch (const exception& e) { 
        cerr << "An unexpected error occurred: " << e.what() << endl;
    }

    return 0;
}