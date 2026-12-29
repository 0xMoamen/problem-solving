#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n;cin>>n;
    unsigned long long l,r;cin>>l>>r;
    int x;cin>>x;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n);
    

    int c=0;
    for (int mask = 2;mask<(1<<n);mask++){
        vector<int>vsum;
        
        for (int i=0;i<n;i++){
            if ((mask>>i)&1){
                vsum.push_back(arr[i]);
            }
        }
        unsigned long long sum=0;
        for (auto x:vsum){
            sum+=x;
        }
        int diff = vsum[vsum.size()-1]-vsum[0];
        if (diff>=x){
            if (sum<=r&&sum>=l){
                c++;
            }
        }
    }
    cout << c;
}