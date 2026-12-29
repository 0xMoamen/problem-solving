#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    vector<int> arr;
    for (int i =0;i<7;i++){
        int x;cin>>x;
        arr.push_back(x);
    }
    sort(arr.begin(),arr.end());
    int a = arr[6]-arr[5];
    bool founded = true;
    for (int i=0;founded==true;i++){
        if (arr[i]==a){
            arr.erase(arr.begin()+i);
            founded =false;
        }
    }
    int b = arr[0];
    int c = arr[5]-b-a;
    cout << a <<" "<<b<<" "<<c;
}