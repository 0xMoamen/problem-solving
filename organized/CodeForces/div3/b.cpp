#include <iostream>
#include <string>
using namespace std;

int  main(){
    int n;
    cin >> n;
    while (n--){
        string str;
        int first=0,second=0,n=0;
        cin >> n;
        cin >> str;
        for (int i =0 ;i<n;i++){
            if (str[i]=='('){
                first +=1;
            }
            else{
                second +=1;
            }
        }
        if (first == second){
            cout << "Yes"<<endl;

        }
        else{
            cout << "No"<<endl;
        }
        
}}