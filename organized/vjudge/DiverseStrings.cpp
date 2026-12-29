#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    string s;

    cin >> n;

    while (n--) {
        cin >> s;
        sort(s.begin(), s.end());
        bool good = true;

        for (int i = 1; i < s.size(); i++) {
            if (s[i] - s[i-1] != 1) {
                good = false;
                break;
            }
        }

        if (good) cout << "Yes\n";
        else cout << "No\n";
    }
}