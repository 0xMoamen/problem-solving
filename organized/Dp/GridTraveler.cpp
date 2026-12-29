#include<iostream>
#include<vector>
using namespace std;


long long  arr[1000][1000];

long long grid(long long m,long long n){
    if (arr[m][n]) return arr[m][n];
    if (m==1||n==1) return 1;
    if (m==0||n==0) return 0;
    arr[m][n]= grid(m-1,n)+grid(m,n-1);
    return arr[m][n];
}

int main(){
    cout << grid(1,1)<<"\n";
    cout << grid(2,3)<<"\n";
    cout << grid(3,2)<<"\n";
    cout << grid(3,3)<<"\n";
    cout << grid(18,18)<<"\n";
}