#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> p(n);
    for (int i = 0; i < n; i++) cin >> p[i];

    vector<int> res(n);

    for (int i = n; i >= 1; i--) {

        int pos = 0;
        for (int j = 0; j < i; j++) {
            if (p[j] == i) {
                pos = j;
                break;
            }
        }

  
        int d = (pos + 1) % i;
        res[i - 1] = d;


        rotate(p.begin(), p.begin() + (pos + 1) % i, p.begin() + i);
    }

    for (int i = 0; i < n; i++) cout << res[i] << " ";
    cout << "\n";
}

int main() {
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}