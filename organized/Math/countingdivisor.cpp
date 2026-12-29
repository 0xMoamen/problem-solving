#include<iostream>
#include<vector>
#include<set>
using namespace std;

// struct FastMod {
//     unsigned long long b, m;
//     FastMod(unsigned long long b) : b(b), m(-1ULL / b){}
    
//     // Returns a % b blazingly fast
//     unsigned long long reduce(unsigned long long a) {
//         unsigned long long q = (unsigned long long)((__int128(a) * m) >> 64);
//         unsigned long long r = a - q * b;
//         return r >= b ? r - b : r;
//     }
// };
int  divisor[1000001];
void fqingcompute(){
    for (int i=1;i<=1000000;i++){
        for (int j=i;j<=1000000;j+=i){
            divisor[j]++;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;cin>>t;
    fqingcompute();
    while(t--){
        long long x;cin>>x;
        cout << divisor[x]<<"\n";
    }
    // while (t--){
    //     long long x;cin>>x;
    //     int res=1;
    //     for (long long i=2;i*i<=x;i++){
    //         if (x == 1) break;
    //         int count=0;
    //         if (x%i==0){
    //             while(x%i==0){
    //                 x/=i;
    //                 count++;
    //             }
    //             res*=(count+1);
    //         }
    //     }
    //     if (x>1){
    //         res *= (1+1);
    //     }
    //     cout << res<<"\n";
        

    // }

    // int t;cin>>t;
    // while(t--){
    //     long long n;cin>>n;
    //     int c=0;
    //     for (int i=1;i*i<=n;i++){
    //         FastMod F(i);
    //         if (F.reduce(n)==0){
    //             c++;
    //             if (i*i!=n)c++;
    //         }
    //     }
    //     cout<<c<<"\n";
        // long long n;cin>>n;
        // set<int>s;
        // vector<int>prime;
        // for (int i=2;i*i<=n;i++){
        //     if (n%i==0){
        //         while (n%i==0){
        //             prime.push_back(i);
        //             n/=i;
        //         }
                
        //     }
        // }
        // if (n>0){
        //     prime.push_back(n);
        // }
        // int primesize = prime.size();
        // for (int mask=0;mask<(1<<primesize);mask++){
        //     int multi=1;
        //     for (int i=0;i<(primesize);i++){
        //         if ((mask>>i)&1){
        //             multi *=prime[i];
        //         }
        //         bool can = true;
        //         for (auto x:prime){
        //             if (multi==x) can = false;
        //         }
        //         if (can) prime.push_back(multi);
        //     }
        // }
        // for (auto x:prime){
        //     s.insert(x);
        // }
        // cout << s.size()<<"\n";
    }


