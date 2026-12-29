#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    int x[n][n];
    for (int i = 0;i<n;i++){
        for (int j = 0;j<n;j++){
            x[0][j] = 1;
            x [i][0] = 1;
        }
    for (int i = 1;i<n;i++){
        for (int j = 1;j<n;j++){
            x[i][j]=x[i-1][j]+x[i][j-1];
        }
    }
    }
    cout << x[n-1][n-1];

}