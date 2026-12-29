
#include <iostream>
int main(){
    int x;
    std::cin>>x;
    if (x%5==0){
        std::cout<<x/5;
    }
    else if (x%5>0){
        x-(x%5);
        std::cout<<(x/5)+1;
    }


}