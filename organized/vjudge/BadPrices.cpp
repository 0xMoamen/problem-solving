#include <iostream>

using namespace std;
int main (){
    int t,c=0;
    cin >> t;

    for (int i =1;i<=t;i++){
        int n,c=0;
        cin >>n;
        int prices[n];
        for (int j = 0 ;j<n;j++){
            cin >> prices[j];
        }
        int min_price = prices[n-1];
        for (int k = n-2; k >= 0; k--) {
            if (prices[k] > min_price) {
                c++;
            }
            if (prices[k] < min_price) {
                min_price = prices[k];
            }
        }
        cout << c << endl;

        // for (int i = 0; i < n; i++) {
        //     for (int j = i + 1; j < n; j++) {
        //         if (prices[j] < prices[i]) {
        //             c++;
        //             break;   
        //         }
        //     }
        // }
        // cout << c<<endl;
        // c = 0;
    }
}