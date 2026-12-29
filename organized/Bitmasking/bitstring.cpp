#include <iostream>
using namespace std;
const long long M = 1000'000'000+7;
long long binpow(long long a,long long b){
    long long res = 1;
    while(b){
        if(b&1){
            res = (res*a)%M;
        }
        a = (a*a)%M;
        b>>=1;
    }
    return res;
}
long long binpow2(long long a, long long b) {
    if (b == 0)
        return 1;
    long long res = binpow(a, b / 2);
    if (b % 2)
    
        return res * res * a;
    else
        return res * res;
}
int main() {
    unsigned int n;cin>>n;
    cout<<binpow2(2,n);
}
// #include<iostream>
// #include<math.h>
// #include<bitset>
// using namespace std;
// int main(){
//     unsigned long long  n;cin>>n;
//     const  long long N = 1000'000'007 ;
//     // unsigned long long x=1;
//     // for (int i=0;i<n;i++){
//     //     long long powe = pow(2,i);
//     //     x*=powe%N;
        
//     // }
//     // cout <<x%N;
//     // unsigned long  long res=0;
//     // for (unsigned long long  i=1;i<=(1<<n);i++){
//     //     res++;
//     //     res%=N;
//     // }

//     // cout <<res;

// }