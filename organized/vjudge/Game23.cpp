#include <iostream>
using namespace std;

int solve(long long k) {
    if (k == 1) return 0;

    int ans = -1;

    if (k % 2 == 0) {
        int res = solve(k / 2);
        if (res != -1) ans = res + 1;
    }

    if (k % 3 == 0) {
        int res = solve(k / 3);
        if (res != -1) {
            if (ans == -1) ans = res + 1;
            else ans = min(ans, res + 1);
        }
    }

    return ans;
}

int main() {
    long long n, m;
    cin >> n >> m;

    if (m % n != 0) {
        cout << -1;
        return 0;
    }

    cout << solve(m / n);

    return 0;
}