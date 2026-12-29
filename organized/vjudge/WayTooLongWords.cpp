#include <iostream>
#include <string>
using namespace std;
int main (){
    string str;
    int n ;
    cin >> n;
    for (int i =1;i<=n;i++){
        cin >>str;
        if (size(str)<=10){
            cout <<str<<endl;
        }
        else{
            cout << str[0]<<size(str)-2<<str[size(str)-1]<<endl;
        }
    }

        
}