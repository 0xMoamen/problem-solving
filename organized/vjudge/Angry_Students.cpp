#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int ans = 0, current = 0;
        bool seenA = false;

        for (char c : s) {
            if (c == 'A') {
                seenA = true;
                current = 0; 
            } else if (seenA && c == 'P') {
                current++;
                ans = max(ans, current);
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
