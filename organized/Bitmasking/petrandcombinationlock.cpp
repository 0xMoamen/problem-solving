#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>v;

    for (int i=1;i<=n;i++){
        int deg;cin>>deg;
        v.push_back(deg);
    }
    // int res = 0;
    // for (int i=0;i<n;i++){

    // }

    for (int mask = 0;mask<(1<<n);mask++){
        int res=0;
        for (int i=0;i<n;i++){
            if ((mask>>i)&1){
                res+=v[i];
            }
            else{
                res-=v[i];
            }
        }
        
        if (res==0||(res%360)==0){
            cout << "YES";
            return 0;
        }
        
    }
    cout << "NO";
    return 0;

}