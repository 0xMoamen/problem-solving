#include<iostream>
#include<string>
using namespace std;

int main(){
    int n,k;
    cin >> n >> k;
    int counter = k;
    while (n--){
        
        string word;
        cin >> word;

        if (word.size()<=counter&&counter==k){
            cout << word;
            counter -=word.size();
        }
        else if (word.size()<=counter){
            cout << " ";
            cout << word;
            counter-=word.size();
        }
        else if (word.size()>counter){
            counter = k;
            cout << "\n";
            cout << word;
            counter -=word.size();
        }

    }
}