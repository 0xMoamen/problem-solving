#include <iostream>
using namespace std;
int main (){

    int n,c=0;
    cin >> n;
    int x[n];
    for (int i = 0;i<n;i++){
        cin >> x[i];
    }
    for (int j = 0;j<n;j++){
        if (x[j]!=x[j+1]){
            c++;
        }
    }
    cout <<c;
}