#include<iostream>
#include<deque>

using namespace std;

int main(){
    int N;cin>>N;
    deque<int> cows;
    int cowsnumber = 0;

    for (int i=0;i<N;i++){
        int f;cin>>f;
        cows.push_back(f);
        cowsnumber+=f;
    }

    long long  leastmoves=9999999999999;
    long long moves = 0;
    for (int i=0;i<N;i++){
        int remainingcows = cowsnumber;
        for (int j =0;j<N;j++){
            remainingcows-=cows[j];
            moves+=remainingcows;
        }
        leastmoves=min(moves,leastmoves);
        cows.push_back(cows.front());
        cows.pop_front();
        moves = 0;
    }
    cout << leastmoves<<endl;




}