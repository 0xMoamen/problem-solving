#include<iostream>
using namespace std;

int main(){
    int l,r;
    cin>>l>>r;
    int mxor=0;
    for (int i=l;i<=r;i++){
        for (int j=i;j<=r;j++){
            mxor = max(mxor,(i^j));
        }
    }
    cout << mxor;

}