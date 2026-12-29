#include<iostream>
#include<string>
#include<math.h>
using namespace std;



int main(){
    int n;cin>>n;
    int arr[n+1][n+1];
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            cin>>arr[i][j];
        }
    }
    int a1=sqrt(arr[1][1]);
    for (int i=1;i<=n;i++){
        int temp=arr[1][i];
        cout <<(temp/a1)<<" ";
    }
}