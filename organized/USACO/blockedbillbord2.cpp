#include<iostream>
#include<algorithm>
using namespace std;

struct rect{
    int x1,y1,x2,y2;
    void read(){cin>>x1>>y1>>x2>>y2;}
    int area(){return (x2-x1)*(y2-y1);}
};

int inter(rect p ,rect q){
    int overlapx = max(0,min(p.x2,q.x2)-max(p.x1,q.x1));
    int overlapy = max(0,min(p.y2,q.y2)-max(p.y1,q.y1));
    return overlapx*overlapy;
}

int main(){

    rect a,b;
  
    a.read();
    b.read();
    
    bool minus=false;
    

    if ((b.x1 <= a.x1 && b.x2 >= a.x2) && (b.y1 <= a.y1 || b.y2 >= a.y2)) {
        minus = true;W
    }

    if ((b.y1 <= a.y1 && b.y2 >= a.y2) && (b.x1 <= a.x1 || b.x2 >= a.x2)) {
        minus = true;
    }
    
    if (minus==true){
        cout << a.area()-inter(a,b);
    }
    else{
        cout << a.area();
    }
}