#include<bits/stdc++.h>
using namespace std;


long long solve(long long target){
    long long l = 0;
    long long r=2*1e9;
    long long ans =0 ;
    while(l<=r){

        long long mid = l + (r-l)/2;

        long long midres = mid*(mid+1)/2;

        if (midres>=target){
            r = mid - 1 ;
            ans  = mid;
        }
        else {
            l = mid + 1;
        }
    }
    return ans;

}

int main(){
    int t;cin>>t;
    while(t--){
        long long x,y;
        cin >> x>>y;
        long long sum = x + y;


        cout << solve(sum)<<"\n";
    }

}