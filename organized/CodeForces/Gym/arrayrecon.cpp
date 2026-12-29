#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        long long m; cin >> m;
        vector<long long> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];
       
        for (int i = n - 1; i > 0; i--) {
            if (v[i-1] == -1 && v[i] != -1) {
                v[i-1] = (v[i] - 1 + m) % m;
            }
        }

        
        for (int i = 1; i < n; i++) {
            if (v[i] == -1 && v[i-1] != -1) {
                
                v[i] = (v[i-1] + 1) % m;
            }
        }


        for (auto c : v) cout << c << " ";
        cout << "\n";
    }
    return 0;
}