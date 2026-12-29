#include<iostream>
#include<deque>
using namespace std;

int main(){
    int q;cin>>q;
    unsigned int x,c;
    deque<unsigned int>cylinder;
    while (q--){
        int type;cin>>type;
        long long sum=0;
        if (type==1){
            cin >> x >>c;
            while(c--){
                cylinder.push_front(x);
            }
        }
        if (type==2){
            cin>>c;
            while(c--){
                sum+=cylinder.back();
                cylinder.pop_back();
            }
            cout << sum<<"\n";
        }
    }
}