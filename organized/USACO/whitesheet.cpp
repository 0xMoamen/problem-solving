#include<iostream>
#include<vector>
using namespace std;




struct rect{
    int x1,y1,x2,y2;
    void read(){cin>>x1>>y1>>x2>>y2;}
    int area(){return (x2-x1)*(y2-y1);}

};
int inter(rect q,rect p){
    int overx=max(0,min(q.x2,p.x2)-max(p.x1,q.x1));
    int overy=max(0,min(q.y2,p.y2)-max(p.y1,q.y1));
    return overx*overy;
}
int main(){
    
    rect b1,b2,w;
    int px=-99,py=-99;

    w.read();
    b1.read();
    b2.read();
    int result = w.area();
    //check for intersection
    if (b1.y2>=w.y2&&b1.y1<=w.y1){
        if ((b1.x1>w.x1&&b1.x1<w.x2)||(b1.x2>w.x1&&b1.x2<w.x2)){
            //we need to return the new top left corner for overlap , to be the new top right to the  same x1,y2 for the w
            px = b1.x1;
            py = w.y2; 
            result -= inter(b1,w);
        }
    }
    else if (b1.x2>=w.x2&&b1.x1<=w.x1){
        if ((b1.y1>w.y1&&b1.y1<w.y2)||(b1.y2>w.y1&&b1.y2<w.y2)){
            px = b1.x1;
            py = w.y2;
            result -=inter(b1,w);
        }
    }
    //now for the new white box for the b2 it will have the px and py for the top right for the w
    w.x2 = px;
    w.y2 = py;
    if (px!=-99&py!=-99){
        if (b2.y2>=w.y2&&b2.y1<=w.y1){
            if ((b2.x1>w.x1&&b2.x1<w.x2)||(b2.x2>w.x1&&b2.x2<w.x2)){

                result -= inter(b2,w);
            }
        }
        else if (b2.x2>=w.x2&&b2.x1<=w.x1){
            if ((b2.y1>w.y1&&b2.y1<w.y2)||(b2.y2>w.y1&&b2.y2<w.y2)){

                result -=inter(b2,w);
        
        }
  }
    }
    if (result>0){
        cout << "YES";

    }
    else{
        cout << "NO";
    }
}