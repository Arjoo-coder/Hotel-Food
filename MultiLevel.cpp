#include <iostream>
using namespace std;

class Grandfather {
public:
    void greetGrandfather() {
        cout << "Hello from Grandparent!" << endl;
    }
};

class Parent : public Grandfather{
public:
    void greetParent() {
        cout << "Hello from Parent!" << endl;
    }
};

class Child : public Parent {
public:
    void greetChild() {
        cout << "Hello from Child!" << endl;
    }
};

int main() {
    Child obj;
    obj.greetGrandfather(); 
    obj.greetParent();      
    obj.greetChild();       
    return 0;
}
