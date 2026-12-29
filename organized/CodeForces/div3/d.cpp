#include <iostream>
#include <vector>
using namespace std;

int  main(){
    int n;
    cin >> n;
    while (n--){
        int x,good=0;
        cin >> x;
        vector<int>v;
        for (int i =0;i<x;i++){
            int d;
            cin >>d;
            v.push_back(d);
        }
        good +=x;
        for (int i =1;i<x-1;i+=1){
            if (v[i-1]+v[i+1]>v[i]){
                good+=1;
                int spare;
                spare = v[i-1]+v[i+1];
                v.erase(v.begin()+(i-1),v.begin()+(i+2));
                v.insert(v.begin()+i,spare);
            }
        }

        cout << good <<endl;
    }
    // vector<string> v;
    // v.push_back("ad1");
    // v.push_back("ad2");
    // v.push_back("ad3");
    // v.erase(v.begin()+1,v.begin()+3);
    // cout << size(v);
}