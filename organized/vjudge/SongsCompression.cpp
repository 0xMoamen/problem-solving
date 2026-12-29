#include <iostream>
#include <algorithm>
using namespace std;

int main (){
    int n,flash,sum=0,counter=0;
    cin >>n>>flash;

    int songsize[n],compressed[n],diff[n];
    for (int i =0;i<n;i++){
        sum +=songsize[i];
        cin >> songsize[i]>>compressed[i];
        diff[i]=songsize[i]-compressed[i];
    }
    int next= 0;
    sort(diff,diff+n,greater<>());
    for(int i =0;i<n;i++)
    {    if (sum<=flash){
            cout << counter;
        }
        else{
            sum-=diff[0+next];
            next++;
            counter++;
        }
    }
    cout <<counter;
}