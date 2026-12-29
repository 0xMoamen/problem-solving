#include <iostream>
#include <string>
#include<set>
using namespace std;



int main (){
    set<int>s;
    s.insert(2);
    s.insert(3);
    auto ins = s.insert(5);
    cout << *(ins.first)<<" "<<(ins.second);
    cout << "\n";
    ins = s.insert(2);
     cout << *(ins.first)<<" "<<(ins.second);
}