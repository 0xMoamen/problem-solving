#include<iostream>

#include<string>

using namespace std;


int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;

        cin>>s;

        for (int f=0;f<s.length()-1&&(!s.empty());f++){
            if (s[f]=='(' && s[f+1]==')'){
                s.erase(f,2);
                if (f>=3)f-=3;
                else f=-1;
            }
        }
        int count =0;
        for (auto x:s){
            count++;
        }
        cout << count/2<<endl;
    }

}
