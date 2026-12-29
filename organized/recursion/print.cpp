#include<iostream>
#include<string>
using namespace std;

void rep(string s,int n){
    if (n==0){
        return;
    }
    cout << s<<"\n";
    rep(s,n-1);
}


int main(){
    int n;cin>>n;
    string s = "I love Recursion";
    rep(s,n);
}