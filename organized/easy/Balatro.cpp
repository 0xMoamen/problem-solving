#include<bits/stdc++.h>


using namespace std;


int main(){
    int n;cin>>n;
    vector<long long>v1;
    vector<long long>v2;

    for(int i=0;i<n;i++){
        long long x;cin>>x;
        v1.push_back(x);
    }
    for(int i=0;i<n;i++){
        long long x;cin>>x;
        v2.push_back(x);
    }
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());
    long long ans  =0;
    for (int i=0;i<n;i++){
        ans += abs(v1[i]-v2[i]);
    }
    cout << ans<<"\n";
}