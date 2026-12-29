#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Uncomment these lines when submitting to the USACO grading server
    freopen("teleport.in", "r", stdin);
    freopen("teleport.out", "w", stdout);
    
    int a, b, x, y;
    if (cin >> a >> b >> x >> y) {
        // Compute the distances for the 3 distinct routing options
        int dist_direct = abs(a - b);
        int dist_route_1 = abs(a - x) + abs(b - y);
        int dist_route_2 = abs(a - y) + abs(b - x);
        
        // Output the smallest distance required
        int min_dist = min({dist_direct, dist_route_1, dist_route_2});
        cout << min_dist << "\n";
    }
    
    return 0;
}