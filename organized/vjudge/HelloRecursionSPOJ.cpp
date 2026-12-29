#include <iostream>
using namespace std;


int some(int x){
    int n;
    if (x>0){
        cin >> n;
        return n + some(x-1);
    }
    else{
        return 0;
    }
}
int main() {
    int x ,cases,cas;
    cin >>cases;

    for(int i=1;i<=cases;i++){
        cin >>x;
        cout <<"Case "<<i<<": "<<some(x)<<"\n";
 
        
    }

}