#include <iostream>
#include <string>

using namespace std;
int main(){
    string str;
    string letters;
    bool seen[26]={0};
    getline(cin,str);
    for(int i =0;i<size(str);i++){
        if (isalpha(str[i])){
            letters.append(1,str[i]);
        }
    }
 
    for(char c:letters){
        seen[c-'a']=true;
    }
    int count = 0;
    for (int i = 0; i < 26; i++) {
        if (seen[i]) count++;
    }
    cout << count;


}