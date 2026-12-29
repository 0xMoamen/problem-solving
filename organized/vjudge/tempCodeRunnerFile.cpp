#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];

        vector<int> result;
        int maxSeen = 0;   
        int cutPoint = n;  

        for (int i = n - 1; i >= 0; i--) {
            maxSeen = max(maxSeen, v[i]);
            if (v[i] == maxSeen) {

                for (int j = i; j < cutPoint; j++) {
                    result.push_back(v[j]);
                }
                cutPoint = i; 
            }
        }

        for (int x : result) cout << x << " ";
        cout << "\n";
    }
}
