#include<iostream>

using namspace std;

class sum{
    public:
    void sum1(){
        int a, b, c;
        cout << "Enter a and b : ";
        cin >> a >> b;
        c = a + b;
        cout << c;
    }
};

void main(){
    sum s;
    s.sum1();
}