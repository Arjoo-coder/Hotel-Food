#include <iostream>
using namespace std;

class Fibb{
    public:
    void fib(){
        int v1 = 0;
        int v2 = 1;
        int v3, n;
        cout<<"Enter Number : ";
        cin>>n;
        cout<<v1<<" "<<v2;
        for(int i = 1; i<=n; i++){
            v3 = v1 + v2;
            cout<<" "<<v3<<" ";
            v1 = v2;
            v2 = v3;
        }
    }
};

int main() {
    Fibb f;
    f.fib();
    return 0;
}
