#include<iostream>
#include<deque>
#include<string>
using namespace std;


int main(){
        //TLE 10**12
        // string s;
        // string s2="";
        // cin>>s;
        // for (int f=0;f<s.length()-1&&(!s.empty());f++){
        //     if (s[f]=='(' && s[f+1]==')'){
        //         s2.push_back(s[f]);
        //         s2.push_back(s[f+1]);
        //         s.erase(f,2);
        //         if (f>=3)f-=3;
        //         else f=-1;
        //     }
        // }
        // cout <<s2.length();

        deque<char>s;
        char x;

        while(cin>>x){
            s.push_back(x);
        }

        int counter=0;
        while (!s.empty()){
            if (s.back()=='(') s.pop_back();
            else if (s.front()==')') s.pop_front();
            else if (s.front()='('&&s.back
            ()==')'){
                s.pop_back();
                s.pop_front();
                counter++;
            }
            else{
                s.pop_back();
            }
        }
        cout << counter*2;
    }


