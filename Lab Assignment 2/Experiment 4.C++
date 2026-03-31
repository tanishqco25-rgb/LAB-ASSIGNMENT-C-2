// Function-Based Implementation of Modular Robotic Operations for Forward Movement and Direction Control 
#include <iostream>
using namespace std;
void moveForward(int steps) {
    for (int i = 1; i <= steps; i++) {
        cout << "Step " << i << ": Robot moves forward." << endl;
    }
}
void turnLeft() {
    cout << "Robot turns left." << endl;
}
void turnRight() {
    cout << "Robot turns right." << endl;
}
int main() {
    int steps; 

    cout << "Enter the number of steps for the robot to move forward: ";
    cin >> steps;

    moveForward(steps);
    turnLeft();
    moveForward(steps);
    turnRight();
    moveForward(steps);

    return 0;
}
