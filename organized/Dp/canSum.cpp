#include <iostream>
#include <vector>
#include<map>
using namespace std;



bool solve(long long target,vector<int>&numbers,vector<int>&store){
    if (store[target]!=-1) return store[target];
    if (target==0) {
        return true;
    }
    if (target<0) return false;

    for (int number:numbers){
        long long rem = target - number;
        if(solve(rem,numbers,store)){
            store[target] = true;
            
            return true;
        }

    }
    store[target]= false;
    return false;
} 






int main() {

}