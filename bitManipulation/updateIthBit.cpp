#include <iostream>
using namespace std;
void updateIthBit(int num ,int i, int val){
    num =num&~(1<<i); //clear ith bit
    num=num | (val<<i); //set ith bit
    cout<<"the updated number is: "<<num<<endl;

}
int main(){
    updateIthBit(7,2,1);
    return 0;
}