#include <iostream>
#include <string>
using namespace std;

long long digit(long long n){
    if(n<10){
        return  n;
    }
    long long sum =0;
    while(n>0){
        sum += n%10;
        n /=10;
    }
    return digit(sum);
}
int main(){
    string str;
    int k;
    long long init=0;
    cin >>str>>k;
    for (char c:str){
        init+=(c-'0');
    }
    init*=k;
    cout << digit(init);
    

        

}