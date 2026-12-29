#include <iostream>
#include <cmath>
using namespace std;

int main() {
    freopen("buckets.in", "r", stdin);
    freopen("buckets.out", "w", stdout);

    
    char arr[10][10]; 
    int b[2] = {}, l[2] = {}, r[2] = {};

    for (int i = 0; i < 10; i++) {
        for (int k = 0; k < 10; k++) {
            cin >> arr[i][k];
            
            
            if (arr[i][k] == 'B') { b[0] = i; b[1] = k; }
            if (arr[i][k] == 'L') { l[0] = i; l[1] = k; }
            if (arr[i][k] == 'R') { r[0] = i; r[1] = k; }
        }
    }
    int ans= abs(b[1] - l[1]) + abs(b[0] - l[0]) - 1;;
    if (l[0]==b[0]&&b[0]==r[0]){
        if(l[1]>r[1]&&r[1]>b[1]||l[1]<r[1]&&r[1]<b[1]){
            ans+=2;
        }
    }
    if (l[1]==b[1]&&b[1]==r[1]){
        if(l[0]>r[0]&&r[0]>b[0]||l[0]<r[0]&&r[0]<b[0]){
            ans+=2;
        }
    }
    cout << ans;
   
}