#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long t, k, n, l, r, ans = 0, ones = 0;
    string s;

    cin >> t;


    while(t--){
        ones = ans = 0;
        map<char, long long> mp;
        cin >> s;
        for(long long i = 0; i < s.size(); i++){
            mp[s[i]]++;
        }
        for(auto elm : mp){
            if(elm.second > 1){
                ans++;
            } else{
                ones++;
            }
        }
        ans += ones/2;
        cout << ans << endl;
    }


    return 0;
}