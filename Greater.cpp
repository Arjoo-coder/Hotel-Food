#include<iostream>

using namespace std;

class Greater {
    public:
    void Greater(){
        int a, b;
        cout <<"Enter Two Numbers :";
        cin >> a >> b; 
        if(a>b){
            cout << "A is Greater";
        }
        else{
            cout << "B is Greater";
        }
    }
};
int main(){

    Greater g;
    
    return 0;
    
}