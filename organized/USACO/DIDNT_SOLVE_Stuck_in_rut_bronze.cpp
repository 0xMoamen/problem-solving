#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>

using namespace std;

struct Cow {
    int id;
    int x, y;
};

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<Cow> east_cows;
    vector<Cow> north_cows;

    for (int i = 0; i < N; i++) {
        char dir;
        int x, y;
        cin >> dir >> x >> y;
        if (dir == 'E') {
            east_cows.push_back({i, x, y});
        } else {
            north_cows.push_back({i, x, y});
        }
    }

    // Sort East cows from bottom to top (by Y coordinate)
    sort(east_cows.begin(), east_cows.end(), [](const Cow& a, const Cow& b) {
        return a.y < b.y;
    });

    // Sort North cows from left to right (by X coordinate)
    sort(north_cows.begin(), north_cows.end(), [](const Cow& a, const Cow& b) {
        return a.x < b.x;
    });

    vector<int> ans(N, -1); // -1 means "Infinity"

    // Process intersections
    for (auto& e : east_cows) {
        for (auto& n : north_cows) {
            // Check if they are configured to cross
            if (n.x > e.x && e.y > n.y) {
                int dx = n.x - e.x;
                int dy = e.y - n.y;

                // Check if either cow has already stopped earlier than this intersection
                if (ans[e.id] != -1 && ans[e.id] < dx) continue;
                if (ans[n.id] != -1 && ans[n.id] < dy) continue;

                if (dx > dy) {
                    // North cow gets there first, East cow stops
                    ans[e.id] = dx;
                } else if (dy > dx) {
                    // East cow gets there first, North cow stops
                    ans[n.id] = dy;
                }
                // If dx == dy, they cross at the same time and neither stops
            }
        }
    }

    // Print results
    for (int i = 0; i < N; i++) {
        if (ans[i] == -1) {
            cout << "Infinity\n";
        } else {
            cout << ans[i] << "\n";
        }
    }

    return 0;
}