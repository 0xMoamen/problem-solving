#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;cin>>t;
    const long long constant = (10e9)+7;
    
    while(t--){
        int n;cin>>n;
        vector<int>v;
        while (n--){
            int f;cin>>f;
            v.push_back(f);
        }
        long long counter=0;
        long long mult=1;
        do{
            for(int n:v)cout <<n;
            
        } while (next_permutation(v.begin(), v.end()));
        cout << counter%constant<<"\n";
    }


}