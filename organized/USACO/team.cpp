#include <iostream>

using namespace std;

int main(){
    int a;cin>>a;
    int ans=0;
    for (int i=0;i<a;i++){
         int counter =0;
         for (int j =0;j<3;j++){
            int x;cin>>x;
            if (x==1)counter++;
         }
         if (counter>1)ans++;
    }
    cout << ans;
}