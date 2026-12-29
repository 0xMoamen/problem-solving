#include <iostream>

using namespace std;


int main() {
    int n;cin>>n;
    while(n--){
    unsigned long long l, r;
    cin >> l >> r;


    for (int i = 0; i < 63; i++) {
       
        if ((l | (1ULL << i)) <= r) {
            l |= (1ULL << i); 
        } else {
            break; 
        }
    }

    cout << l << '\n';
    }

}
// #include<iostream>
// #include<bitset>

// using namespace std;


// int main(){
//     unsigned long long n;cin >> n;
    
//     while(n--){
//     // cout << __builtin_popcountll(r);
//     unsigned long long l,r;cin>>l>>r;

//         unsigned long long mid = l;
//         unsigned long long mymax = __builtin_popcountll(mid);
//         unsigned long long flag= mid;
//             while(mid<=r){
//             unsigned long long realmid = mid+(r-mid)/2;
//             unsigned long long c = __builtin_popcountll(realmid);

//             if (r&1){
//                 if(c>=mymax){
//                     mymax= c;
//                     mid = realmid + 1;
//                     flag= realmid;
//                 }
//                 else{
//                     r = realmid-1;
//                 }
//             }
//             else {
//                 if(c>mymax){
//                     mymax= c;
//                     mid = realmid + 1;
//                     flag= realmid;
//                 }
//                 else{
//                     r = realmid-1;
//                 }
//             }
            
//         }
//         cout << flag<<'\n';
//     }

// }
