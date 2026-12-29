#include<iostream>
#include<deque>
#include<algorithm>
using namespace std;

int main(){
    int n;cin>>n;
    int q;cin>>q;
    deque<int>v;
    while(n--){
        int x;
        cin >> x;
        v.push_back(x);
    }
    while (q--){
        int f;
        cin>>f;
        auto it = find(v.begin(),v.end(),f);
        auto index =distance(v.begin(),it);
        cout <<index+1<<" ";
        v.push_front(v[index]);
        v.erase(v.begin()+index+1);
    }

}