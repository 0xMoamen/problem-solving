#include<iostream>
#include<vector>
#include<algorithm>
#include<deque>
#include <cstdint>
using namespace std;

deque<unsigned long long>factorial(15,1);

void fact(){
    //generate factorials to fact 14
    long long x=1;
    for (int i=1;i<=14;i++){
        x*=i;
        factorial[i]=x;
    }
    factorial.pop_front();
}
unsigned long  long  binpow(long long a,long long b){
    long long res = 1;
    while(b){
        if(b&1){
            res = (res*a);
        }
        a = (a*a);
        b>>=1;
    }
    return res;
}
void powers(){
    for (int k=40;k>=2;k--){
        unsigned long long f = binpow(2,k);
        bool can=true;
        for (int i=0;i<factorial.size();i++){
            if (f==factorial[i])can=false;
        }
        if (can)factorial.push_back(f);
    }
}

int main(){
    int t;cin>>t;
    fact();
    while(t--){
        long long n;cin>>n;
        int mini = __builtin_popcountll(n);
        for (int mask=0;mask<(1<<factorial.size());mask++){
            int p=0;
            long long sum=0;
            for (int i=0;i<factorial.size();i++){
                if ((mask>>i)&1){
                    p++;
                    sum+=factorial[i];
                }
            }
            if (sum<=n){
                long long remain = n-sum;
                int m = p+ __builtin_popcountll(remain);
                mini = min(mini,m);
            }
        }
        cout << mini<<endl;
        
    }

    // // for (auto x:factorial){
    // //     cout<<x<<" ";
    // // }

    // int t;cin>>t;
    
    // while(t--){
        
    //     unsigned long long n;cin>>n;
    //     long long res=999'999'999'999;
    //     for (int mask=0;mask<(1<<n);mask++){
    //         long long p =0;
    //         long long sum=0;
    //         for (int i=0;i<54;i++){
    //             if ((mask>>i)&1){
    //                 p++;
    //                 sum+=(1<<i);
    //             }
    //         }
    //         for (int i=0;i<factorial.size();i++){
    //             if ((mask>>i)&1){
    //                 p++;
    //                 sum+=factorial[i];
    //             }
    //         }
    //         if (sum==n){
    //             res=min(res,p);
    //         }
    //     }


        // long long minimal=999'999'999'999;

        // for (unsigned long long mask=1;mask<(1<<(factorial.size()));mask++){
        //     unsigned long long sum=0;
        //     long long f=0;

        //     for (int i=0;i<factorial.size();i++){
        //         if ((mask>>i)&1){
        //             sum+=factorial[i];
        //             f++;
        //         }
        //     }
        //     if (sum==n){
        //         minimal=min(minimal,f);
        //     }
        // }
        // cout << minimal<<endl;
        // cout << res;
      
    //}
}