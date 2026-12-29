    #include <iostream>
    using namespace std;

    void removeIt(int n, int x) {
        if (n == 0) return;   

        int a;
        cin >> a;

        if (a != x) {
            cout << a << " ";
        }

        removeIt(n - 1, x); 
    }

    int main() {
        int N, X;
        cin >> N >> X;

        removeIt(N, X);

        return 0;
    }