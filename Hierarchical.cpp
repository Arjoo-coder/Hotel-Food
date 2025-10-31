#include <iostream>
using namespace std;

class Base {
public:
    void display() {
        cout <<"Hello C++ Parent class!"<<endl;
    }
};

class Child1 : public Base{
public:
    void display1() {
        cout <<"Hello C++ 1st Child class!\n"<<endl;
    }
};

class Child2 : public Base{
public:
    void display2() {
        cout <<"Hello C++ 2nd Child class!\n"<<endl;
    }
};

class Child3 : public Base{
public:
    void display3() {
        cout <<"Hello C++ 3rd Child class!\n"<<endl;
    }
};


int main() {
    
    Child1 a;
    Child2 b;
    Child3 c;
    
    a.display();
    a.display1();
    
    b.display();
    b.display2();
    
    c.display();
    c.display3();
    
    return 0;
}
