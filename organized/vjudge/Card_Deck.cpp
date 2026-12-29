#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> p(n);
    vector<int> pref_max_idx(n);

    int mx_idx = 0;
    for (int i = 0; i < n; i++) {
        cin >> p[i]; // 
       
        if (p[i] > p[mx_idx]) { 
            mx_idx = i;
        }
        pref_max_idx[i] = mx_idx;
    }

    
    int last_boundary = n; 
    for (int i = n - 1; i >= 0; i--) {
       
        if (i == pref_max_idx[i]) {
           
            for (int j = i; j < last_boundary; j++) {
                cout << p[j] << (j == last_boundary - 1 && i == 0 ? "" : " ");
            }
           
            last_boundary = i;
        }
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}