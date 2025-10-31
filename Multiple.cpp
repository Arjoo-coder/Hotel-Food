#include <iostream>
using namespace std;

class Vehicle {
public:
    void start() {
        cout << "Vehicle started" << endl;
    }
};

class Engine {
public:
    void fuel() {
        cout << "Engine fueled" << endl;
    }
};

class Car : public Vehicle, public Engine {
public:
    void drive() {
        cout << "Car is driving" << endl;
    }
};

int main() {
    Car myCar;
    
    myCar.start();  
    myCar.fuel();  
    myCar.drive();  

    return 0;
}
