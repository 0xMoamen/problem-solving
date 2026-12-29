#include<iostream>
#include<vector>
using namespace std;



vector<long long>memo(10000,0);


long long fib(long long n){
    if (memo[n])return memo[n];
    if (n<=2) return 1;
    memo[n] = fib(n-1)+fib(n-2);
    return memo[n];
}

int main(){
    cout<<fib(3)<<"\n";
    cout<<fib(6)<<"\n";
    cout<<fib(50)<<"\n";
    cout<<fib(100)<<"\n";
}