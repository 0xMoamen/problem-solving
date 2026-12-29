#include <iostream>
#include <vector>
#include <algorithm>


int main (){
    std::vector <int> negative;
    std::vector <int> positive;
    std::vector <int> zero;
    int n ;
    std::cin >> n;
    for (int i= 0;i<n;i++){
        int x; 
        std::cin >> x;
        if (x<0){
            negative.push_back(x);
        }
        else if(x>0){
            positive.push_back(x);
        }
        else{
            zero.push_back(x);
        }
  
    }

    if (negative.size()%2==0){
        zero.push_back(negative[0]);
        negative.erase(negative.begin()+0);
    }
    if (positive.size()==0&negative.size()%2!=0){
        positive.push_back(negative[0]);
        positive.push_back(negative[1]);
        negative.erase(negative.begin());
        negative.erase(negative.begin());
    }
    std::cout <<"\n";
    std::cout << negative.size()<<" ";
    for (int i= 0;i<negative.size();i++){
        std::cout << negative[i]<<" ";
    }
    std::cout <<"\n";
    std::cout << positive.size()<<" ";
    for (int i= 0;i<positive.size();i++){
        std::cout<< positive[i]<<" ";
    }
    std::cout <<"\n";
    std::cout << zero.size()<<" ";
    for (int i= 0;i<zero.size();i++){
        std::cout<< zero[i]<<" ";
    }

}