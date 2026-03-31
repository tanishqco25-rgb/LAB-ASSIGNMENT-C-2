// Robot Position Tracking using STL vector, Iterators, and Range-Based Traversal of Coordinate Data 
#include <iostream>
#include <vector>
using namespace std;
struct Position {
    double x; // X-coordinate
    double y; // Y-coordinate
};
int main() {
    vector<Position> robotPositions;

    robotPositions.push_back({0.0, 0.0});
    robotPositions.push_back({1.0, 2.0}); 
    robotPositions.push_back({2.0, 3.0});

    cout << "Robot Positions (using iterators):" << endl;
    for (auto it = robotPositions.begin(); it != robotPositions.end(); ++it) {
        cout << "Position: (" << it->x << ", " << it->y << ")" << endl;
    }

    cout << "\nRobot Positions (using range-based for loops):" << endl;
    for (const auto& pos : robotPositions) {
        cout << "Position: (" << pos.x << ", " << pos.y << ")" << endl;
    }

    return 0;
}
