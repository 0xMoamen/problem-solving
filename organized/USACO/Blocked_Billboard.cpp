#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main(){
    
    int area=0,inter=0;
    for (int i =0;i<size(cord);i++){
        cin >> cord[i];
    }
    area = ((cord[0]-cord[2])*(cord[1]-cord[3]))+((cord[0+4]-cord[2+4])*(cord[1+4]-cord[3+4]));
    int total = area;
    inter = max(min(cord[8],cord[0])-max(cord[9],cord[1]),0);

}