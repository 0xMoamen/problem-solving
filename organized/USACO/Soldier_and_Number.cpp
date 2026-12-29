#include <iostream>
#include <vector>

using namespace std;

const int MAX = 5000005;
int cnt[MAX];      // Number of prime factors for each number
long long prefix_sum[MAX]; // Cumulative sum for factorials

void precompute() {
    // 1. Sieve to find the smallest prime factor (SPF) for each number
    // We can reuse the cnt array to count prime factors efficiently
    for (int i = 2; i < MAX; i++) {
        if (cnt[i] == 0) { // i is prime
            for (int j = i; j < MAX; j += i) {
                int temp = j;
                while (temp % i == 0) {
                    cnt[j]++; // Count how many times i divides j
                    temp /= i;
                }
            }
        }
    }

    // 2. Build Prefix Sums
    for (int i = 1; i < MAX; i++) {
        prefix_sum[i] = prefix_sum[i - 1] + cnt[i];
    }
}

int main() {
    // FAST I/O - Critical for this problem!
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    

    int t[400];
    cout << t[0];

}