#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;


int main(){
    int n,edges;cin>>n>>edges;
    vector<int>deg(n+1,0);

    for (int i =0;i<edges;i++ ){
        int u,v;cin>>u>>v;
        deg[u]++;
        deg[v]++;
    }
    map<int,int>count;
    for (int i=1;i<=n;i++){
        count[deg[i]]++;
    }
    
    if (count[1]==2&&count[2]==n-2){
        cout << "bus topology";
    }
    else if (count[2]==n){
        cout<<"ring topology";
    }
    else if (count[n-1]==1&&count[1]==n-1){
        cout << "star topology";
    }
    else {
        cout << "unknown topology";
    }

}
