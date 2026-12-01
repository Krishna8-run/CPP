#include <iostream>
using namespace std;

void oddEven(int num){
    if(num & 1){  //here 1 is bitmask to check if the last bit is 1 or 0
        cout << num << " is odd" << endl;
    } else {
        cout << num << " is even" << endl;
    }
}

int main(){
    oddEven(5);
    oddEven(6);
    return 0;
}