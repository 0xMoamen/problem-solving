#include <iostream>
#include <string>
using namespace std;
int main (){
    string word="";
    int n;
    cin >>n;
    for (int t=0;t<n;t++){
        cin >> word;
  
        for (int i =0;i<size(word)-1;i+=2){
            cout <<word[i];

        }
        cout <<word[size(word)-1];
        cout <<endl;
        
    }

    

}