#include<iostream>
#include<string>

using namespace std;
int main(){
    int t;cin>>t;
    while(t--){

        string s;
        int n,q;
        scanf(" %d",&n);
        scanf(" %d",&q);
        cin>>s;
   
        for (int i=0;i<q;i++){
            int x,y;
            scanf(" %d",&x);
            scanf(" %d",&y);
            x--;y--;
            char c;
            scanf(" %c",&c);
            int counter=0;
            for (int j=x;j<=y;j++){
                if (s[j%s.length()]==c){
                    counter++;
                }
                
            }
            printf("%d\n",counter);
        }

    }
}