#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int max_i = 0;
    int min_i = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] > arr[max_i])
            max_i = i;

        if (arr[i] <= arr[min_i])
            min_i = i;
    }

    int swaps = max_i + (n - 1 - min_i);

    if (max_i > min_i)
        swaps--;

    cout << swaps;
}