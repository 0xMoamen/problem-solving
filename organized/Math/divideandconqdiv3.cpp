    #include<iostream>
    #include<vector>
    using namespace std;
    int main(){
        cin.tie(NULL);
        ios_base::sync_with_stdio(false);
        int t;cin>>t;

        while (t--){
            vector<int>v={};
            int x,y;cin>>x>>y;
            for (int i=1;i*i<=x;i++){
                if (x%i==0){
                    v.push_back(i);
                    if (i*i!=x){
                        v.push_back(x/i);
                    }
                }
            }
            bool can=false;
            for (int c:v){
                if (c==y) can = true;
            }
            if (can ){
                cout<<"yes"<<"\n";
                
            }
            else{

                cout << "No"<<"\n";
            }
            



        }
    }