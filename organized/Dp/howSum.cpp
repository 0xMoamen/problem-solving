

#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

vector<int>res;
vector<int>* solve(long long target,vector<int>&numbers,unordered_map<int,vector<int>*>&memo){
    if (memo.count(target)) return memo[target];
    if (target==0) {
        return new vector<int>();
    }
    if (target<0) return nullptr;

    for (int number:numbers){
        long long rem = target - number;
        vector<int>* remres = solve(rem,numbers,memo);
        if(remres!=nullptr){
            memo[target]=new vector<int>(*remres);
            (*memo[target]).push_back(number);
            return memo[target];
        }

    }
    memo[target]= nullptr;
    return nullptr;
} 


int main(){
    vector<int>v={14,7};
    unordered_map<int,vector<int>*>memo;
    
    
    vector<int>* result =solve(21,v,memo);
    if (result!=nullptr){
        for (int num:*result){
            cout << num<<" ";
        }
    } 
    else {
        cout << "Null";
    }


}