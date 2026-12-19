#include <iostream>
using namespace std;

int main(){
    unsigned int x, y, z;
    string name;
    cout << "Enter your age: ";
    cin >> x;
    
    if(x <= 25){
        cout << "Enter your height: ";
        cin >> y;
        if(y < 100) name = "Chopper";
        else if(y < 180) name = "Usopp";
        else{
            cout << "Enter your bounty: ";
            cin >> z; 
            if(z > 1100000000) name = "Zoro";
        else name = "Sanji";
        }
    }else{
        if(x > 60) name = "Brook";
        else{
            cout << "Enter your bounty: ";
            cin >> z;
            if(z > 500000000) name = "Jinbe";
        else name = "Franky";
        }
    }
    cout << "Your character = " << name;
}