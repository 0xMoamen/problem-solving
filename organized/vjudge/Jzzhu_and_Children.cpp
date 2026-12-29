#include<iostream>
#include <deque>
using namespace std;

int main(){
    int n , m ;cin >> n>>m;
    int max = 0,index=1;
    for (int i =1;i<=n;i++){
        int x ;cin>>x;
        int turn = (x+m-1)/m; 
        if(turn>=max){
            max = turn;
            index = i;
        }  

    }
    cout << index;


}