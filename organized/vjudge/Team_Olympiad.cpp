#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(){
    int math=0,prog=0,pe=0;
    int n;cin>>n;
    vector<int>v;
    // vector<int>::iterator it=v.begin();
    
    for (int i=0;i<n;i++){
        int x;cin>>x;
        if (x==1){
            prog+=1;
        }
        else if(x==2){
            math+=1;
        }
        else{
            pe+=1;
        }
        v.push_back(x);
    }

    int teams = min(prog,min(math,pe));
    cout << teams <<"\n";
    while (teams>0){
        for (int i =0;i<size(v);i++){
            if (v[i]==1){
                cout << i+1<<" ";
                v[i]=0;
                break;
            }
        }
        for (int i =0;i<size(v);i++){
            if (v[i]==2){
                cout << i+1<<" ";
                v[i]=0;
                break;
            }
        }
        for (int i =0;i<size(v);i++){
            if (v[i]==3){
                cout << i+1<<" ";
                v[i]=0;
                break;
            }
        }
        cout << "\n";
        teams -=1;
    }
}



