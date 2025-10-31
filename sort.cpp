#include <iostream>

using namespace std;

void sort();

int main()
{
    sort();
    
    return 0;
}
void sort(){
    
    int num[10], i, j, temp;
    
    for(i=0; i<10; i++){
        cout<<"Enter "<<i+1<<" Number = ";
        cin>>num[i];
    }
    
    for(i=0; i<10; i++){
        for(j=i+1; j<10; j++){
            if(num[i]>num[j]){
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
        cout << num[i] << " ";
    }
}