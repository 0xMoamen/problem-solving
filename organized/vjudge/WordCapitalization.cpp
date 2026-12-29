#include <iostream>
#include <string>
using namespace std;
int main (){
    string word;
    cin >>word;
    
    if (word[0]>=65&&word[0]<=90){
        cout << word;
    }
    else{
        word[0]=char(int(word[0]-32));
        cout <<word;
    }
    
}