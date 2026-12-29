#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;cin>>n;
    int W ; cin>>W;
    
    
    pair<int,int>pair[n];
    for (int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        pair[i].first=x;
        pair[i].second=y;
    }
    int out=0;
    for (int mask =0;mask<(1<<n);mask++){
        int values=0;
        int ws =0;
        for (int i=0;i<n;i++){
            if ((mask>>i)&1){
                values +=pair[i].second;
                ws +=pair[i].first;
            }
        }
        if (ws<=W){
            out = max(values,out);
        }
    }
    cout << out;
}