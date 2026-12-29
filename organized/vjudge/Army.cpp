#include <iostream>
using namespace std;
int main (){
    int n,counter=1,sum=0;
    int ranks[100];
    int years[100]={0};
    int fromto[2];
    cin >> n;
    for (int i=0;i<n;i++){
        ranks[i] = counter;
        counter++;
    }
    for (int j = 1;j<n;j++){
        cin >> years[j];
    }
    for (int j = 0;j<2;j++){
        cin >> fromto[j];
    }
    for (int i =fromto[0];i<fromto[1];i++){
        sum +=years[i];
    }
    cout << sum;
}