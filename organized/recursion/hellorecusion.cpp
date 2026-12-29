#include<iostream>
#include<vector>

using namespace std;

void summ(int n,int &res,const vector<int>&v){
    if (n==0) return;
    res +=v[n];
    summ(n-1,res,v);
}

int main(){
    int t;cin>>t;
    for (int i=1;i<=t;i++)
{    int n;cin>>n;
    vector<int>v(n+1);
    for (int i=1;i<=n;i++){
        cin>>v[i];
    }
    int res=0;
    summ(n,res,v);
    cout <<"Case "<<i<<": "<<res<<"\n"; }
}