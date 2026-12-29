#include<iostream>
#include<deque>
#include<vector>

#include<algorithm>
using namespace std;

int main(){

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        deque<int>v(n);
        vector<pair<int,pair<int,int>>>p(n);
        for (int i=0;i<n;i++){
            cin>>v[i];
            }
        int mymax=v[0];
        for (int i=0;i<n;i++){
            if (i>0&&i<n-1){
                mymax=max(mymax,max(v[i],v[i-1]));
                if (v[i]>=mymax){
                    p[i].first=v[i];
                    p[i].second.first=max(v[i],v[i-1]);   
                    p[i].second.second=v[i+1];
                }
            }
        }
        int maxnext=0;
        for (int i=0;i<p.size()-1;i++){
            maxnext=max(p[i].second.second,p[i+1].second.second);
        }
        cout << maxnext;

       

    }

}