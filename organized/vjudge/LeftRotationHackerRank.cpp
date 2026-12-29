#include <iostream>
#include <deque>

void rotateLeft( int d, std::deque<int>& numbers){

    for (int i = 0;i<d;i++){
        numbers.push_back(numbers[0]);
        numbers.pop_front();
    }

}
int main (){
    int n , d;
    std::deque <int> numbers;
    std::cin >> n>>d;
    for (int i =0;i<n;i++){
        int x;
        std::cin >>x;
        numbers.push_back(x);
    }
    if (d!=n){
        rotateLeft(d,numbers);
    }

    for (int i =0;i<n;i++){
        std::cout << numbers[i]<<" ";
    }

}