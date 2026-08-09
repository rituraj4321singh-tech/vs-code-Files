#include <iostream>
#include <string>
using namespace std;

// Class (Blueprint)
class Car {
public:
    // Attributes (Variables / Properties)
    string brand;
    int speed;

    // Method (Function / Behavior)
    void drive() {
        cout << brand << " car is running at speed: " << speed << " km/h" << endl;
    }
};

int main() {
    // Object Creation
    Car myCar;

    // Setting values in object
    myCar.brand = "Tesla";
    myCar.speed = 120;

    // Calling method
    myCar.drive();

    return 0;
}