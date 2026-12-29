#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
#include<ranges>
using namespace std;



int main(){
    int tt;cin>>tt;

    while(tt--){
        int n;cin>>n;
        int arr[n+1];
        set<int> ands;
        vector<vector<pair<int,int>>>pairs_and(n+1); //[[{}],[{}]]
        vector<pair<int,int>>unique_pairs;
        for (int i=0;i<n;i++){
            cin>>arr[i];
        }
        //unique pairs,then calc ands
        for (int i = 0;i<n-1;i++){
            for (int j=i+1;j<n;j++){
                unique_pairs.push_back({i,j});
            }
        }
        for (pair<int,int> p:unique_pairs){
            int temp = p.first&p.second;
            ands.insert(temp);
            pairs_and[temp].push_back({p.first,p.second});
        }
        // for (auto v:pairs_and){
        //     for (auto p:v){
        //         cout << p.first <<"-"<<p.second<<" ";
        //     }
        //     cout << "\n";
        // }
 
        
        // map the ands with the pair that gets the and and try all possible operations for the swaps starting from biggest and
        int sorted[n];
        // sort(sorted,sorted+n);
        int ans = 0;
        for (int i:ands | views::reverse){
            bool done = false;
            if (!pairs_and[i].empty()){
                vector<pair<int,int>> v = pairs_and[i]; 
                for (int mask=0; mask<(1<<v.size()) && (!done);mask++){
                    copy(arr,arr+n,sorted);
                    for (int k=0;k<v.size() && (!done);k++){
                        if (mask>>k&1){ 
                            swap(sorted[v[k].first],sorted[v[k].second]);
                        }
                        if (is_sorted(sorted,sorted+n)){
                            ans = i;
                            done = true;
                        };
                    }
                }
            }
        }
        cout << ans<<"\n" ;
    }
}