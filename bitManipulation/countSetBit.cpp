#include <iostream>
using namespace std;

int countSetBit(int n){
     int count=0;
     while(n>0){
        int lastBit=n & 1;
        count += lastBit;
        n=n>>1;
     }
     return count;
}
int main(){
    cout<<countSetBit(10)<<endl;
    return 0;
}