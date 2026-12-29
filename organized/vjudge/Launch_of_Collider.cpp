#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    int n;cin>>n;
    int minn;
    vector<int>v;
    vector<char>arrow;
    vector<int>rl;


    
    for (int i =0;i<n;i++){
        char x;cin>>x;
        arrow.push_back(x);
    }
    for (int i =size(arrow)-1;i>0;i--){
        if (arrow[i]=='L'&arrow[i-1]=='R'){
            rl.push_back(i-1);
            rl.push_back(i);

            arrow[i-1]='x';
            arrow[i]='x';

        }
    }
    // if (size(rl)==0){
    //     for (int i =size(arrow)-1;i>=0;i--){
    //         if (arrow[i]=='L'){
    //             for (int f = i;f>=0;f--){
    //                 if (arrow[f]=='R'){
    //                     rl.push_back(f);
    //                     rl.push_back(i);
    //                     arrow[f]='x';
    //                     arrow[i]='x';
    //                     break;
    //                 }
    //             }
    //         }
    //     }
    // }

    
    for (int i =0;i<n;i++){
        int x;cin>>x;
        v.push_back(x);
    }

    // for (int i =0;i<size(rl);i++){
    //     cout << rl[i];
    // }
    // rl = {0,1,2,3}

    if (size(rl)!=0){
        minn = v[rl[1]]-v[rl[0]];
    }
    
    for (int i =0;i<size(rl);i+=2){

        if (v[rl[i+1]]-v[rl[i]]<minn){
            minn=v[rl[i+1]]-v[rl[i]];
        }
    }
    if (size(rl)!=0){
        cout << minn/2; 
    }
    else{
        cout <<-1;
    }
}