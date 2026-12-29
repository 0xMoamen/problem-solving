#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;cin>>n;
    int steps=0;
    vector<int> ans={};
    vector<int> v={};
    for (int i =0;i<n;i++){
        int x;cin>>x;
        v.push_back(x);
    }
    int size1 =size(v);
    v.push_back(0);
    for (int i =0;i<size1;i++){
        if (v[i]>=v[i+1]){
            steps+=1;
            ans.push_back(v[i]);
        }

    }
    cout << steps<<"\n";
    int size2 = size(ans);
    for (int f =0;f<size2;f++){
        cout << ans[f]<<" ";
    }
}