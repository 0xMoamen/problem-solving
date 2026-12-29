#include<iostream>
using namespace std;

int main(){

    int x,f;cin>>x>>f;
    if (x&(1<<f)){
        cout << "true";
        return 0;
    }
    cout << "false";
    return 0;
}