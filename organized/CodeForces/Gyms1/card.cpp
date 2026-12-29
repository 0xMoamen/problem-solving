#include <iostream>
#include<deque>
#include<algorithm>
using namespace std;

int main(){
    int n ;cin>>n;
    deque<int>cards;
    int sere=0,dima=0;

    for (int i =0;i<n;i++){
        int x;cin>>x;
        cards.push_back(x);
    }
    int size = n;
    while(!cards.empty()){
        sere+=max(cards.front(),cards.back());
        if (cards.front()>cards.back()){
            cards.pop_front();
        }else{
            cards.pop_back();
        }
        if (cards.empty()){
            break;
        }
        dima+=max(cards.front(),cards.back());

        if (cards.front()>cards.back()){
            cards.pop_front();
        }else{
            cards.pop_back();
        }
    }
    cout << sere<<" "<<dima;

}