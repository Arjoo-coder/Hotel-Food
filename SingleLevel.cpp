#include <iostream>
using namespace std;

class Parent {
public:
    void greet() {
        cout << "Hello from Parent class!" << endl;
    }
};

class Child : public Parent {
public:
    void message() {
        cout << "Hello from Child class!" << endl;
    }
};

int main() {
    Child obj;
    obj.greet();   
    obj.message(); 
    return 0;
}
