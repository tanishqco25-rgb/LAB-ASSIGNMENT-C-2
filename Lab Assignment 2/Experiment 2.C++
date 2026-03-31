// Development of an Obstacle Distance-Based Robot Decision System using if-else Conditional Control Logic in C++ 
#include <iostream>
using namespace std;
int main() {
    double distance; 

    cout << "Enter the distance to the obstacle (in meters): ";
    cin >> distance;

    
    if (distance < 0.5) {
        cout << "Obstacle is too close! Stop immediately!" << endl;
    } else if (distance >= 0.5 && distance < 1.0) {
        cout << "Obstacle is nearby. Slow down and proceed with caution." << endl;
    } else if (distance >= 1.0 && distance < 2.0) {
        cout << "Obstacle is at a safe distance. Continue moving forward." << endl;
    } else {
        cout << "No obstacles detected within range. Proceed as normal." << endl;
    }

    return 0;
}
