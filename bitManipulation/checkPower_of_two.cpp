#include <iostream>
using namespace std;

bool checkPower_ofO_two(int n){
    if((n & (n-1))==0){
        return true;
    }
    return false;
}

int main(){
    cout<<checkPower_ofO_two(8)<<endl;
    return 0;
}