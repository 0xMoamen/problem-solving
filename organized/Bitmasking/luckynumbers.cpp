#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<long long>v;
void gen(long long n,int f,int s){
    if (n>1000'000'000'0){
        return;
    }
    if (s==f){
        v.push_back(n);
    }
    gen(n*10+4,f+1,s);
    gen(n*10+7,f,s+1);
}


int main(){
    long long n;cin>>n;
    gen(0,0,0);
    sort(v.begin(),v.end());
    int pos = lower_bound(v.begin(),v.end(),n)-v.begin();
    cout << v[pos];

}