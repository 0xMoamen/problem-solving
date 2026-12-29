#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int x=1,incr=2,sum=0,input,counter=0;
    bool check=0;
    cin >> input;
    while (input==1 || input-sum>0){
        if (input==1){
            cout<<1;
            check = 1;
            break;
        }
        else if (input-sum>0){
            counter++;
        }
        x +=incr;
        sum +=x;
        incr ++;
    }
    if (check ==0){
        cout << counter;
    }

}