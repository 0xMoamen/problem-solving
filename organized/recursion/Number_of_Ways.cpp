#include<iostream>

using namespace std;


void ways(int& n,int s,int e){
    if (s==e){
        n++;
        return;
    }
    if (s>=e){
        return;
    }
    ways(n,s+1,e);
    ways(n,s+2,e);
    ways(n,s+3,e);

}


int main(){
    int n=0;
    int s=2,e=5;
    cin >> s>>e;
    ways(n,s,e);
    cout << n;
}