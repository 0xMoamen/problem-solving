#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;cin>>n;
    vector<int>v;

    for (int i=0;i<n;i++){
        int x;cin>>x;
        v.push_back(x);
    }
    
    long long  mini =999'999'999'999;
    for (int mask=1;mask<(1<<n);mask++){
        long long  sum=0;
        for (int i=0;i<n;i++){
            if ((mask>>i)&1){
                sum +=v[i];
            }
            else {
                sum-=v[i];
            }
            
        }
        if ((sum>=0)){
            mini=min(mini,sum);
        }
    }
    cout << mini;
}