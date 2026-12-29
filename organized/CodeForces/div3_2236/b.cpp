#include<iostream>
#include <string>

using namespace std;

int main(){
    int t;cin>>t;

    while(t--){
        int n,k;cin>>n>>k;
        int binary[n];
        for (int i=0;i<n;i++){
            int x;cin>>x;
            binary[i]=x;
        }
        int one;
        bool flag = true;
        for (int i=0;flag&&i<n;i++){
            if (binary[i]==1){
                int one = i;
                for (int f=i;f<=k+i;f++){
                    int two=-1;
                    if (binary[f]==1&&f!=i){
                        if (abs(i-f)!=k){
                            flag = false;
                            break;
                        }
                        
                    }
                    else if(one+two<one){
                        flag = false;
                    }
                }
            }

        }
        if (flag==true){
            cout <<"yes"<<"\n";
        }
        else{
            cout << "no"<<"\n";
        }
    }
}