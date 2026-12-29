#include <iostream>
#include <math.h>
int main(){
    int n,x=0,y=0;
    using namespace std;
    for (int i =1;i<=5;i++){
        for (int j =1;j<=5;j++){
            cin >> n;
            if (n==1){
                x=i;
                y=j;
            }
        }
    }
    cout << abs(3-x)+abs(3-y);
}