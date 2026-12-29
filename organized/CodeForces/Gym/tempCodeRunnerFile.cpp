#include<iostream>
#include<string>

using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        cin.tie(nullptr);
        ios_base::sync_with_stdio(false);
        string s;
        int n,q;
        cin>>n>>q;
        cin>>s;
   
        for (int i=0;i<q;i++){
            int x,y;cin>>x>>y;
            x--;y--;
            char c;cin>>c;
            int counter=0;
            for (int j=x;j<=y;j++){
                if (s[j%s.length()]==c){
                    counter++;
                }
            }
            cout << counter<<"\n";
        }

    }
}