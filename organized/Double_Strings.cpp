#include<iostream>
#include<string>
#include<vector>
using namespace std;


bool find_n(vector<string>v,string str){
    for (string s:v){
        if (str==s) return true;
    }
    return false;
}
int main(){
    int t;cin>>t;
    while(t--){
        vector<string>v;
        vector<string>all;
        int n;cin>>n;
        for (int i =0 ;i<n;i++){
            string s;cin>>s;
            v.push_back(s);
        }
        for (string s1:v){
            for (string s2:v){
                all.push_back(s1+s2);
            }
        }
        vector<int>ans;
        for (string s:v){
            if (find_n(all,s)){
                ans.push_back(1);
            }
            else{
                ans.push_back(0);
            }
        }
        for (int n:ans){
            cout << n;
        }
        cout << "\n";
    }
}