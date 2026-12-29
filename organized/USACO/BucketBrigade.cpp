#include<iostream>

using namespace std;

int main(){
    char arr[10][10];
    int b[2],r[2],l[2];
    for (int i =0;i<10;i++){
        for (int x=0;x<10;x++){
            cin >> arr[i][x];
            if (arr[i][x]=='B'){
                b[0]=i;b[1]=x;
            }
            if (arr[i][x]=='R'){
                r[0]=i;r[1]=x;
            }
            if (arr[i][x]=='L'){
                l[0]=i;l[1]=x;
            }
        }
    }
    if ((r[0]==l[0]&&l[0]==b[0] && r[1]>min(b[1],l[1])&& r[1]< max(b[1],l[1])) || (r[1]==l[1]&&l[1]==b[1]&& r[0]>min(b[0],l[0])&& r[0]< max(b[0],l[0]) )){
        cout << abs(b[0]-l[0])+abs(b[1]-l[1])+2-1;
    }
    else{
         cout << abs(b[0]-l[0])+abs(b[1]-l[1])-1;
    }
}