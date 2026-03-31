// Simulation of a FIFO Robot Command Buffer using STL queue for Sequential Command Execution 
#include <iostream>
#include <queue>
using namespace std;
void executeCommand(const string& command) {
    cout << "Executing command: " << command << endl;
}
int main() {
    queue<string> commandBuffer;

    commandBuffer.push("Move Forward");
    commandBuffer.push("Turn Left");
    commandBuffer.push("Move Forward");
    commandBuffer.push("Turn Right");
    commandBuffer.push("Move Backward");

    cout << "Processing Robot Command Buffer:" << endl;
    while (!commandBuffer.empty()) {
        string currentCommand = commandBuffer.front();
        executeCommand(currentCommand); 
        commandBuffer.pop();
    }

    return 0; 
}
