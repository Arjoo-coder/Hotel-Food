#include <iostream>
using namespace std;

void Value(int x) {
    x = x + 5; 
}

void Reference(int &x) {
    x = x + 5; 
}

int main() {
    int a = 10, b = 10;

    Value(a);      
    Reference(b);  

    cout << "Call by value: " << a << endl;
    cout << "Call by reference: " << b << endl;

    cin.get();
    return 0;
}
