#include <iostream>
#include <string>
using namespace std;

int check(string str,int i){
    if (i==str.length()){
        return 0 ;
    } ;
    if (i%2==0){
        if (!islower(str[i])){
            return 1;
        }
    }
    if (i%2!=0){
        if (!isupper(str[i])){
            return 1;
        }
    }
    return check(str,i+1);

}



int main(){
    int c=0;
    string str ;
    cin >> str;
    // for (int i = 1 ;i<str.length();i+=1){
    //     if (islower(str[i-1])!=islower(str[i])){
    //         c = 0;
    //     }
    //     else{
    //         c=1;
    //         break;
    //     }
    // }
    // cout << c;
    if (check(str,0)>0){
        cout << "No";
    }
    else{
        cout << "Yes";
    }


}