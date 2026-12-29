#include<iostream>
#include <string>
#include <cmath>
using namespace std;
int main(){
    long long n,c=0,x,cases,p=1000000000000000000LL;
    cin >>cases;
    for (int j=1;j<=cases;j++){
        cin >>n;
        for (int i =1;i<=18;i++){
            x = (n/(1+p));
            if (n%(1+p)==0){
                c++;  
            }
            p/=10;
        }
        cout <<c<<endl;
        p= 1000000000000000000LL;

        for (int i =1;i<=18;i++){
            x = (n/(1+p));
            if (n%(1+p)==0){
                cout <<x<<" ";
            }
            p/=10;
        }
        c =0;
        p = 1000000000000000000LL;
    }

    
}

    