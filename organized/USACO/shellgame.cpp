#include<iostream>
#include <vector>
using namespace std;

int main(){
    ////PROUD AF 
    int N;cin>>N;
    int shellpos = 1;
    vector<int>v1={1,0,0};
    vector<int>v2={0,1,0};
    vector<int>v3={0,0,1};
    int c1=0;
    int c2=0;
    int c3=0;
    for (int i=0;i<N;i++){
        int a,b,guess;cin>>a>>b>>guess;
        a--;b--;guess--;
        if (shellpos==1){
            
            swap(v1[a],v1[b]);
            if (v1[guess]==1){
                c1++;
            }
            shellpos=2;
        }

        if(shellpos==2){
            
            swap(v2[a],v2[b]);
            if (v2[guess]==1){
                c2++;
            }
            shellpos=3;
        }
        if(shellpos==3){
            
            swap(v3[a],v3[b]);
            if (v3[guess]==1){
                c3++;
            }
            shellpos=1;
        }
    }
    cout <<max(max(c1,c2),c3);
}