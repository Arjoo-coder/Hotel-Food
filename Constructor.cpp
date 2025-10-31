#include <iostream>

using namespace std;

class Calculator {
public:
    int sum;
    int greater;

    // Constructor
    Calculator(int a, int b) {
        sum = a + b;
        if (a > b)
            greater = a;
        else
            greater = b;
    }

    void display() {
        cout << "Sum: " << sum << endl;
        cout << "Greater number: " << greater << endl;
    }
};

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    Calculator calc(num1, num2);
    calc.display();

    return 0;
}
