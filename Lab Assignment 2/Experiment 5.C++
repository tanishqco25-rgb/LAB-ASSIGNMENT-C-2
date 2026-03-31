// Development of a Menu-Driven Robot Control Application using switch-case, Loops, and Functions 
#include <iostream>
using namespace std;

void moveForward() {
    cout << "Robot moves forward." << endl;
}

void moveBackward() {
    cout << "Robot moves backward." << endl;
}

void turnLeft() {
    cout << "Robot turns left." << endl;
}

void turnRight() {
    cout << "Robot turns right." << endl;
}
int main() {
    int choice; 

    do {
        
        cout << "\nRobot Control Menu:" << endl;
        cout << "1. Move Forward" << endl;
        cout << "2. Move Backward" << endl;
        cout << "3. Turn Left" << endl;
        cout << "4. Turn Right" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                moveForward();
                break;
            case 2:
                moveBackward();
                break;
            case 3:
                turnLeft();
                break;
            case 4:
                turnRight();
                break;
            case 5:
                cout << "Exiting the program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please select a valid option." << endl;
        }
    } while (choice != 5); 

    return 0; 
}