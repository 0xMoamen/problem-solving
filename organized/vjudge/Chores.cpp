#include <iostream>

using namespace std;

int main(){
    int n,swaps,replacer,sum=0;
    cin >> n >>swaps>>replacer;
    int arr[n];
    for (int i=0;i<n;i++){
        cin >> arr[i];
    }
    for (int k=n-1;swaps>0;swaps--){
        arr[k]=replacer;
        k--;
    }
    for (int f=0;f<n;f++){
        sum+=arr[f];
    }
    cout <<sum;
}