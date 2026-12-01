#include <iostream>
using namespace std;

int getIthBit(int num,int i){
    int bitMask = 1<<i;
    if (num & bitMask){
        return 1;
    }else{
        return 0;
    }


}

int main(){
    int result = getIthBit(6,2);
    cout<<"the 2nd bit of 6 is: "<<result<<endl;
    return 0;
}