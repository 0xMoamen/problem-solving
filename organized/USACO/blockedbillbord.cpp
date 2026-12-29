#include<iostream>
using namespace std;


struct rect{
    int x1,y1,x2,y2;
    void read(){cin>>x1>>y1>>x2>>y2;}
    int area(){return (x2-x1)*(y2-y1);}

};

int inter(rect p ,rect q){
    int xover = max(0,min(q.x2,p.x2)-max(q.x1,p.x1));
    int yover = max(0,min(q.y2,p.y2)-max(q.y1,p.y1));
    return xover*yover;
}

int main(){
    rect a,b,t;
    a.read();
    b.read();
    t.read();
    cout << a.area()+b.area()-inter(a,t)-inter(b,t);
}





















// int area(int p1[],int p2[],int p3[],int p4[]){
//     int x1= max(p1[0],p3[0]);
//     int y1= min(p1[1],p3[1]);

//     int x2=max(p2[0],p4[0]);
//     int y2=min(p2[1],p4[1]);
//     int area = abs(x1-x2)*abs(y1-y2);
//     return area;

// }
// int area2(int p1[],int p2[]){
//     int area = abs(p1[0]-p2[0])*abs(p1[1]-p2[1]);
//     return area;
// }
// int main(){
//     int p1_upperleft[2],p1_upperright[2],p1_lowerleft[2],p1_lowerright[2];
//     int p2_upperleft[2],p2_upperright[2],p2_lowerleft[2],p2_lowerright[2];
//     int p3_upperleft[2],p3_upperright[2],p3_lowerleft[2],p3_lowerright[2];
//     cin >> p1_lowerleft[0]>>p1_lowerleft[1]>>p1_upperright[0]>>p1_upperright[1];
//     cin >> p2_lowerleft[0]>>p2_lowerleft[1]>>p2_upperright[0]>>p2_upperright[1];
//     cin >> p3_lowerleft[0]>>p3_lowerleft[1]>>p3_upperright[0]>>p3_upperright[1];
//     p1_upperleft[0]=p1_lowerleft[0];p1_upperleft[1]=p1_upperright[1];
//     p1_lowerright[0]=p1_upperright[0];p1_lowerright[1]=p1_lowerleft[1];

//     p2_upperleft[0]=p2_lowerleft[0];p2_upperleft[1]=p2_upperright[1];
//     p2_lowerright[0]=p2_upperright[0];p2_lowerright[1]=p2_lowerleft[1];
    
//     p3_upperleft[0]=p3_lowerleft[0];p3_upperleft[1]=p3_upperright[1];
//     p3_lowerright[0]=p3_upperright[0];p3_lowerright[1]=p3_lowerleft[1];
//     bool overlap1=false;
//     //check for overlap
//     if (p1_lowerleft[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p1_lowerleft[0]<(p3_lowerleft[0],p3_lowerright[0])){
//         if (p1_lowerleft[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p1_lowerleft[1]<(p3_lowerleft[1],p3_lowerright[1])){
//             overlap1=true;
//         }
//     }
//     if (p1_lowerright[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p1_lowerright[0]<(p3_lowerleft[0],p3_lowerright[0])){
//         if (p1_lowerright[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p1_lowerright[1]<(p3_lowerleft[1],p3_lowerright[1])){
//             overlap1=true;
//         }
//     }
//     if (p1_upperleft[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p1_upperleft[0]<(p3_lowerleft[0],p3_lowerright[0])){
//         if (p1_upperleft[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p1_upperleft[1]<(p3_lowerleft[1],p3_lowerright[1])){
//             overlap1=true;
//         }
//     }
//     if (p1_upperright[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p1_upperright[0]<(p3_lowerleft[0],p3_lowerright[0])){
//         if (p1_upperright[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p1_upperright[1]<(p3_lowerleft[1],p3_lowerright[1])){
//             overlap1=true;
//         }
//     }
//     int overlap2=false;

//     if (p2_lowerleft[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p2_lowerleft[0]<max(p3_lowerleft[0],p3_lowerright[0])){
//         if (p2_lowerleft[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p2_lowerleft[1]<max(p3_lowerleft[1],p3_lowerright[1])){
//             overlap2=true;
//         }
//     }
//     if (p2_lowerright[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p2_lowerright[0]<max(p3_lowerleft[0],p3_lowerright[0])){
//         if (p2_lowerright[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p2_lowerright[1]<max(p3_lowerleft[1],p3_lowerright[1])){
//             overlap2=true;
//         }
//     }
//     if (p2_upperleft[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p2_upperleft[0]<max(p3_lowerleft[0],p3_lowerright[0])){
//         if (p2_upperleft[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p2_upperleft[1]<max(p3_lowerleft[1],p3_lowerright[1])){
//             overlap2=true;
//         }
//     }
//     if (p2_upperright[0]>min(p3_lowerleft[0],p3_lowerright[0])&&p2_upperright[0]<max(p3_lowerleft[0],p3_lowerright[0])){
//         if (p2_upperright[1]>min(p3_lowerleft[1],p3_lowerright[1])&&p2_upperright[1]<max(p3_lowerleft[1],p3_lowerright[1])){
//             overlap2=true;
//         }
//     }
//     int overlap1_area = 0;
//     if (overlap1==true){
//         overlap1_area+=area(p1_lowerleft,p1_upperright,p3_lowerleft,p3_upperright);
//     }
//     int overlap2_area = 0;
//     if (overlap2==true){
//         overlap2_area+=area(p2_lowerleft,p2_upperright,p3_lowerleft,p3_upperright);
//     }
    
//     cout << area2(p1_lowerleft,p1_upperright)+area2(p2_lowerleft,p2_upperright)-overlap1_area-overlap2_area;

// }