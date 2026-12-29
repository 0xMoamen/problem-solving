#include <iostream>
#include <vector>
using namespace std;

int  main(){
    int n;
    cin >> n;
    while (n--){
        int x;
        cin >> x;
        int arr[x];
        vector<int> arr2;
        for (int i =0;i<x;i++){
            cin >> arr[i];
        }

        for (int i =0 ;i <x;i++){
            if (arr[i]%6==0){
                arr2.push_back(arr[i]);
            }
        }
        for (int i =0 ;i <x;i++){
            if (arr[i]%2== 0& arr[i]%6!=0){
                arr2.push_back(arr[i]);
            }
        }
        for (int i =0 ;i <x;i++){
            if (arr[i]%2!= 0& arr[i]%3!=0 &arr[i]%6!=0){
                arr2.push_back(arr[i]);
            }
        }
        for (int i =0 ;i <x;i++){
            if (arr[i]%3== 0& arr[i]%6!=0){
                arr2.push_back(arr[i]);
            }
        }

        for (int i =0 ;i <x;i++){
            cout << arr2[i]<<" ";
        }
        cout << endl;

}
}