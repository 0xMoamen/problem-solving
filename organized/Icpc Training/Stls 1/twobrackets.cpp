#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main(){
    

    int t;cin>>t;
    while(t--){
        string s;
        cin >>s;
        string s1="";
        string s2="";

        for(auto c:s){
            
            if (c==')'||c=='('){
                s1.push_back(c);
            }
            if (c=='['||c==']'){
                s2.push_back(c);
            }
        }
        s="";
        int c1=0;
        for (auto c:s1){
            if (c==')'&&!s.empty()&&s.back()=='('){
                s.pop_back();
                c1++;
            }
            else{
                s.push_back(c);
            }
        }
        s="";
        int c2=0;
        for (auto c:s2){
            if (c==']'&&!s.empty()&&s.back()=='['){
                s.pop_back();
                c2++;
            }
            else{
                s.push_back(c);
            }
        }
        cout << c1+c2<<endl;

    }
}