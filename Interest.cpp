#include<iostream>
using namespace std;

class Interest{
    public:
    Interest(){
        int p=20000 , r=10, t=4, i;
        i = (p*(r*t))/100;
        cout<<"Interest = "<<i;
    }
};
int main(){
    Interest i;
    return 0;
}