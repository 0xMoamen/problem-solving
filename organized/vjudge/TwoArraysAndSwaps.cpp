#include <iostream>
#include <algorithm>
using namespace std;
int main (){
    int t,n,k;
    cin >>t;
    for (int i=1;i<=t;i++){
        cin >>n>>k;
        int sum = 0;
        int a[n]={};
        int b[n]={};
        for (int j = 0;j<n;j++){
            cin >> a[j];
        }
        for (int f = 0;f<n;f++){
            cin >> b[f];
        }
        int lena = sizeof(a)/sizeof(a[1]);
        int lenb = sizeof(b)/sizeof(b[1]);
        sort(a,a+lena);
        sort(b,b+lenb,greater<int>());
        for (int s =0;s<k;s++){
            for (int h = s;h<k;h++){
                if (a[s]<b[h]){
                    a[s] = b[h];
                }
            }
        }
        for (int ss=0;ss<lena;ss++){
            sum+=a[ss];
        }
        cout <<sum<<endl;
    }
}