#include<string>
#include<iostream>
using namespace std;

int main(){
    string s;cin>>s;
    string t;cin>>t;
    string result;

    int lent = t.length();
    for (int i=0;i<s.length();i++){
        result.push_back(s[i]);
        if (result.length()>=lent&&result.substr(result.length()-lent)==t){
            result.resize(result.length()-lent);
        }
        
    }   
    cout << result;
    
}


//>#include<string>
// #include<iostream>
// using namespace std;

// int main(){
//     string S;cin>>S;
//     string T;cin>>T;
//     bool searching = true;
//     while(searching){
//         for (int i=0;i<s;i++){
//             if (S.substr(i,l)==T){
//                 S.erase(i,l);
//                 i = 0;
//             }
//         }
//         searching =false;
//     }
//     cout << S;
// }