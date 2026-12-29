#include<iostream>
using namespace std;

int main(){
    int n,k;cin>>n>>k;
    int arr[n+1];
    int save = 0;
    bool ok=false;
    for (int i=1;i<=n;i++){
        cin >> arr[i];
        if (arr[i]>0) ok = true;
        save = arr[k];
    }
    int ans =0;
    if (!ok){
        cout << 0;
        return 0;
    }
    for (int i = 1;i<=n;i++){
        if (arr[i]!=0&&arr[i]>=save)ans++;
    }
    cout << ans;
}