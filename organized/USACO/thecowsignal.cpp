#include<iostream>
#include <string>
using namespace std;

int main(){
    int n,k,m;
    cin>>m>>n>>k;
    char arr[m][n];
    for (int i=0;i<m;i++){
            for (int j = 0;j<n;j++){
                cin >> arr[i][j];      
            }
    }

    for (int i=0;i<m;i++){
        for (int b=0;b<k;b++){
            for (int j = 0;j<n;j++){
                for (int a = 0;a<k;a++){
                    cout << arr[i][j];
                }
            }
            cout << "\n";
        }
    }
}