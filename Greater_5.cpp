#include<iostream>

using namespace std;

class Greater {
    public:
    int arr[10];
    void input(){
        int i;
        for(i = 1; i <= 5; i++){
            cout << "Enter number : ";
            cin >> arr[i];
            cout << endl ;
        }
    }
    void compare(){
        int i, j, temp;
        for(i = 1; i <= 5; i++){
            for(j = i+1; j<=5; j++){
                if(arr[i]>arr[j]){
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
        cout << arr[5];
    }
    
};

int main(){

    Greater g;
    g.input();
    g.compare();
    return 0;
    
}

/*
int max = arr[0]
for(int i=1; i<5; i++){
if(arr[i]>max)
max = arr[i];
}
cout<<max;
*/