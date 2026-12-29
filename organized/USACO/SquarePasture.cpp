#include<iostream>
using namespace std;

int main(){
    int x11,y11,x12,y12,x21,y21,x22,y22;
    cin >>  x11>>y11>>x12>>y12>>x21>>y21>>x22>>y22;
    int r = max(abs(min(x11,x21)-max(x12,x22)),abs(max(y12,y22)-min(y11,y21)));
    cout << r*r;

}a