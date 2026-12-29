#include<iostream>

using namespace std;

void rep(int n,int target){
    if (n>target)return;
    cout << n<<"\n";
    rep(n+1,target);
}



int main(){
    int n;cin>>n;
    int target = n;
    rep(1,target);
}