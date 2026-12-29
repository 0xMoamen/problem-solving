#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        long long c, k;
        cin >> n >> c >> k;

        long long a[105];

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a, a + n);

        for (int i = 0; i < n; i++) {
            if (a[i] > c) break;

            long long add = min(k, c - a[i]);

            a[i] += add;
            k -= add;

            c += a[i];
        }

        cout << c << '\n';
    }
}