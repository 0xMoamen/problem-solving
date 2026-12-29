#include <bits/stdc++.h>
using namespace std;
 
long long N = 1e5+7;
 
int n;
string s = "";
int x = 0;
 
void solve(int big ,int b,string s){
    
    if (b > 3){
        return;
    }
    if (big > n){
        return;
    }

    if(big == n){
        x++;
        return;

    }
    
    
    solve(big+1,b,s+'a');
    solve(big+1,b + 1,s+'b');
    solve(big+1,b, s+'c');
}
 
int main(){
    cin>>n;
    solve(0,0,"");
    cout << x ;
}

