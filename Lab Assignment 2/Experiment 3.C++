// Simulation of Repetitive Robot Movement using for, while, and do-while Loop Constructs 
#include <iostream> 
using namespace std;
int main() {
    int steps; 

    
    cout << "Enter the number of steps for the robot to move forward: ";
    cin >> steps;

    cout << "Using for loop:" << endl;
    for (int i = 1; i <= steps; i++) {
        cout << "Step " << i << ": Robot moves forward." << endl;
    }

    cout << "\nUsing while loop:" << endl;
    int count = 1;
    while (count <= steps) {
        cout << "Step " << count << ": Robot moves forward." << endl;
        count++;
    }

    cout << "\nUsing do-while loop:" << endl;
    count = 1;
    do {
        cout << "Step " << count << ": Robot moves forward." << endl;
        count++;
    } while (count <= steps);

    return 0; 
}