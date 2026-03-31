// Memory Layout Analysis of Local, Static, and Dynamically Allocated Variables in C++
#include <iostream>
using namespace std;
void demonstrateLocalVariable() {
    int localVar = 10; 
    cout << "Local Variable (Stack): " << localVar << " at address " << &localVar << endl;
}

void demonstrateStaticVariable() {
    static int staticVar = 20; 
    cout << "Static Variable (Data Segment): " << staticVar << " at address " << &staticVar << endl;
}
void demonstrateDynamicVariable() {
    int* dynamicVar = new int(30); 
    cout << "Dynamically Allocated Variable (Heap): " << *dynamicVar << " at address " << dynamicVar << endl;
    delete dynamicVar; 
}
int main() {
    demonstrateLocalVariable(); 
    demonstrateStaticVariable(); 
    demonstrateDynamicVariable(); 

    return 0; // End of the program
}