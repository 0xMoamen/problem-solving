#include<iostream>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        //grab even and move to left
        int even = (n&0x55);
        even = (even<<1);
        //grab odd and move to right
        int odd = (n&0xAA);
        odd = (odd>>1);
        // add them
        cout << (even|odd) << " ";
    }
}