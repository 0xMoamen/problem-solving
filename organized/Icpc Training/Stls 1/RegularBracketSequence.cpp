#include<iostream>
#include<string>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        string s;cin>>s;
        if (s.length()%2!=0){
            cout<<"NO"<<endl;
        }
        else if (s.back()=='('){
            cout << "NO"<<endl;
        }
        else if (s.front()==')'){
            cout <<"NO"<<endl;
        }
        else{
            cout << "YES"<<endl;
        }
    }
}