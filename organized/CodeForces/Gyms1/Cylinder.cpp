#include<iostream>
#include<deque>
using namespace std;

int main(){
    int q;cin>>q;

    long long x,c;

    deque<pair<long long  ,long long >> cylinder;
    
    while (q--){
       int type;cin>>type;
       long long sum=0;
       if (type==1){
        cin>>x>>c;
            cylinder.push_back(make_pair(x,c));
       }
       else if (type==2){
        cin >> c;
        while(c>0){
            int temp = min(cylinder.front().second,c);
            sum+=temp*cylinder.front().first;
            cylinder.front().second -=temp;
            c-=temp;
            if (cylinder.front().second==0){
                cylinder.pop_front();
            }
        }
        cout << sum<<"\n";
       }
    }
}