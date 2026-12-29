#include<iostream>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    int mand=0;
    int mor=0;
    int mxor=0;
    for (int i =1;i<=n;i++){
        for (int j = i+1;j<=n;j++){
           
            if ((i&j)<k){
                mand=max(mand,(i&j));
            }
            if ((i|j)<k){
                mor=max(mor,(i|j));
            }
            if ((i^j)<k){
                mxor=max(mxor,(i^j));
            }
        }
    }
    cout << mand<<"\n";
    cout << mor<<"\n";
    cout << mxor<<"\n";
}