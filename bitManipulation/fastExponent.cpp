#include <iostream>
using namespace std;
int fastExponent(int base,int power){
    int ans=1;
    while(power>0){
        int last_bit=power&1;
        if(last_bit){
            ans=ans*base;
        }
        base=base*base;
        power=power>>1;
    }
    return ans;
}
int main(){
    cout<<fastExponent(5,3)<<endl;
    return 0;
}