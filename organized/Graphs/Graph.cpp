#include<iostream>
#include<vector>
using namespace std;



int main(){
    int n;cin>>n;
    int adj[101][101]={};
    for (int i =1;i<=n;i++){
        int id;cin>>id;
        int degree;cin>>degree;
        while(degree--){
            int v;cin>>v;
            adj[id][v]=1;
        }
    }
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            cout<<adj[i][j];
            if (j<n){
                cout <<" ";
            }
        }
        cout << "\n";
    }
}