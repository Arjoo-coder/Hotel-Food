#include <iostream>
using namespace std;

int main() {
    int n, i, isPrime = 1; 

    cout << "Enter a number: ";
    cin >> n;

    if(n <= 1) {
        isPrime = 0; 
    } else {
        for(i = 2; i < n; i++) {
            if(n % i == 0) {
                isPrime = 0;  // factor
                break;
            }
        }
    }

    if(isPrime)
        cout << "Prime";
    else
        cout << " Not Prime";

    return 0;
}
