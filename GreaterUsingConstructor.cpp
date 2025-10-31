#include<iostream>
using namespace std;

class Greater{
    public:
    int a;
    int b;
    Greater(int a, int b){
        a = a;
        b = b;
        if(a>b){
            cout<<"A is greater";
        }
        else{
            cout<<"B is greater";
        }
    }
};

int main(){
    Greater g(3,5);
    return 0;
}