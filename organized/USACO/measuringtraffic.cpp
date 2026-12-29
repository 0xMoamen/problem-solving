#include<iostream>
#include<vector>
#include<string>
#include<tuple>
using namespace std;

void inter(tuple<string,int,int>& to,tuple<string,int,int> second){
    get<1>(to) = max(get<1>(to),get<1>(second));
    get<2>(to) = min(get<2>(to),get<2>(second));
}

void minusfunc(tuple<string,int,int>& to ,tuple<string,int,int> from){
    int current_low = get<1>(to);
    int current_high = get<2>(to);
    get<1>(to) = max(0, current_low - get<2>(from));
    get<2>(to) = max(0, current_high - get<1>(from));
}

void plusfunc(tuple<string,int,int>& to ,tuple<string,int,int> from){
    get<1>(to)+=get<1>(from);
    get<2>(to)+=get<2>(from);
}

int main(){
    int N;cin>>N;
    vector<tuple<string,int,int>>road(N);
    tuple<string,int,int> myholder;
    tuple<string,int,int> myholder2;

    for (int i=0;i<N;i++){
        string type;
        int low,high;
        cin>>type>>low>>high;
        road[i]={type,low,high};
    }
    
    
    for (int i=0;i<N;i++){
        if (get<0>(road[i])=="none"){
            auto holder = road[i];
            for (int j=i; j<N; j++){ 
                if (get<0>(road[j])=="none"){
                    inter(holder,road[j]);
                }
                else if (get<0>(road[j])=="on"){
                    plusfunc(holder,road[j]);  
                }
                else if (get<0>(road[j])=="off"){
                    minusfunc(holder,road[j]); 
                }
            }
            myholder2 = holder; 
            break;
        }
    }


    for (int i=N-1;i>=0;i--){
        if (get<0>(road[i])=="none"){
            auto holder = road[i];
            for (int j=i; j>=0; j--){ 
                if (get<0>(road[j])=="none"){
                    inter(holder,road[j]);
                }
                else if (get<0>(road[j])=="on"){
                    minusfunc(holder,road[j]); 
                }
                else if (get<0>(road[j])=="off"){
                    plusfunc(holder,road[j]);  
                }
            }
            myholder = holder; 
            break;
        }
    }

  
    cout << get<1>(myholder)<<" "<<get<2>(myholder)<<"\n";
    cout << get<1>(myholder2)<<" "<<get<2>(myholder2);
}


// #include<iostream>
// #include<vector>
// #include<string>
// using namespace std;

// void inter(tuple<string,int,int>& to,tuple<string,int,int> second){
//     get<1>(to) = max(get<1>(to),get<1>(second));
//     get<2>(to) = min(get<2>(to),get<2>(second));
// }
// void minusfunc(tuple<string,int,int>& to ,tuple<string,int,int> from){
//     get<1>(to)-=get<2>(from);
//     get<2>(to)-=get<1>(from);
//     get<1>(to)=max(get<1>(to),0);
//     get<2>(to)=max(get<2>(to),0);
// }
// void plusfunc(tuple<string,int,int>& to ,tuple<string,int,int> from){
//     get<1>(to)+=get<1>(from);
//     get<2>(to)+=get<2>(from);
// }

// int main(){
//     int N;cin>>N;
//     vector<tuple<string,int,int>>road(N);
//     tuple<string,int,int> myholder;
//     tuple<string,int,int> myholder2;


//     for (int i=0;i<N;i++){
//         string type;
//         int low,high;
//         cin>>type>>low>>high;
//         road[i]={type,low,high};

//     }
    
//     for (int i=0;i<N;i++){
//         if (get<0>(road[i])=="none"){
//             auto holder =road[i];
//             for (int j=i;j<N;j++){
//                 // holder values to save the progress
//                 if (get<0>(road[j])=="none"){
//                     //get intersection , it takes the TO and the first none and the second none
//                     inter(holder,road[j]);
//                 }
//                 else if (get<0>(road[j])=="on"){
//                     //minus
//                     minusfunc(holder,road[j]);
//                 }
//                 else if (get<0>(road[j])=="off"){
//                     // plus
//                     plusfunc(holder,road[j]);
//                 }
//             }
//             myholder = holder;
//             break;
//         }
//     }
//     for (int i=N-1;i>=0;i--){
//         if (get<0>(road[i])=="none"){
//             auto holder = road[i];
//             for (int j=i;j>=0;j--){
//                 if (get<0>(road[j])=="on"){
//                     plusfunc(holder,road[j]);
//                 }
//                 else if (get<0>(road[j])=="off"){
//                     minusfunc(holder,road[j]);
//                 }
//                 else if (get<0>(road[j])=="none"){
//                     inter(holder,road[j]);
//                 }
//             }
//             myholder2 = holder;
//             break;
//         }
        
//     }
//     cout << get<1>(myholder)<<" "<<get<2>(myholder)<<"\n";
//     cout << get<1>(myholder2)<<" "<<get<2>(myholder2);


// }