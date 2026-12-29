#include <iostream>
#include <string>
using namespace std;
int main (){
    string str;
    int c=0,n;
    cin >>n;
    cin >>str;
    for (int i =n-1;i>0;i--){
        if (str[i]==str[i-1]){
            str.pop_back();
            c++;
        }
    }
    cout <<c;
}