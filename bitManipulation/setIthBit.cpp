#include <iostream>
using namespace std;
int clearIthBit(int n,int i){
    int bitMask=(-1<<i);//int bitMask=(~0)<<i; this is also correct
    return (n & bitMask);
}
 int main(){
    cout<<clearIthBit(15,2)<<endl;
    return 0;
 }