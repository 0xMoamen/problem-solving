#include <iostream>
#include <string>
using namespace std;
int main (){
    string str;
    int n,k;
    cin >>n>>k;
    int count = 0;
    for (int i =0;i<n;i++){
        cin >> str;
        bool seen[10]={0};
        for (char c:str){
            seen[c-'0']=true;
        }
        bool good=true;
        for (int h=0;h<=k;h++){
            if (!seen[h]) {
                good = false;
                break;
            }
        }
        if (good)count ++;

    }
    cout <<count;
    
}