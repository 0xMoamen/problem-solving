#include <iostream>
#include <vector>
using namespace std;


int main(){
    cin.tie(nullptr);
    int t;cin>>t;
    
    for (int i =0;i<t;i++){
        int k,n;cin>>n>>k;
        long long arr[n];
        bool sorted =true;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if (i>0){
                if(arr[i]<arr[i-1]){
                    sorted = false;
                }
            }
        }

        if(k>1||sorted){
            cout << "YES"<<'\n';
        }
        else{
            cout <<"NO"<<'\n';
        }
    }

}