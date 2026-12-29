#include<iostream>

using namespace std;

void algo(long long n){
    cout << n <<" ";
    if (n==1){
        return;
    }
    else if (n&1){
        algo(n*3+1);
    }
    else {
        algo(n/2);
    }
    
}


int main(){
    int n;cin>>n;
    algo(n);
}