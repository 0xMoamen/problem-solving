#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    if (cin >> n) {
        vector<long long> divisors;

        // Loop only up to the square root of n
        for (long long i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                divisors.push_back(i); // i is a divisor
                
                // Check if the paired divisor (n / i) is different
                if (i * i != n) {
                    divisors.push_back(n / i);
                }
            }
        }

        // Sort them to print in increasing order
        sort(divisors.begin(), divisors.end());

        // Print the divisors
        for (long long d : divisors) {
            cout << d << "\n"; // Or separate by space depending on requirements
        }
    }

    return 0;
}