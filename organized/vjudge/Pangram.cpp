#include <iostream>
#include <string>
using namespace std;

int main (){
    int n ;
    string word,lower;
    cin >> n;
    cin >> word;
    int counter = 0;
    bool seen[26]={0};
    if (n<26){
        cout << "NO";
        return 0;
    }
    for (int i =0;i<size(word);i++){
        if (word[i]>=65&&word[i]<=90){
            lower.append(1,word[i]+32);
        }
        else{
            lower.append(1,word[i]);
        }
    }
    for (char c:lower){
        seen[c-'a']=true;
    }
    for (int x = 0;x<26;x++){
        if (seen[x]==1){
            counter ++;
        }
    }
        if (counter == 26){
        cout << "YES";
        }
        else{
            cout <<"NO";
        }

    
}