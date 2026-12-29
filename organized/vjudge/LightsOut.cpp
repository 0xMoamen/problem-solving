// #include <iostream>

// using namespace std;

// int main (){
//     int lights[3][3];
//     int press[3][3];
//     for (int i =0;i<3;i++){
//         for (int j =0;j<3;j++){
//             lights[i][j] = 1;
//         }
//     }

//     for (int i =0;i<3;i++){
//         for (int j =0;j<3;j++){
//             cin >> press[i][j];
//         }
//     }

//     for (int i =0;i<3;i++){
//         for (int j =0;j<3;j++){
//             if (press[i][j]%2==0){
//                 press[i][j] =0;
//             }
//             else{
//                 press[i][j]=1;
//             }
//             if (press[i][j]==1){
//                 lights[i][j]-=1;
//                 if (j-1>=0){
//                     lights[i][j-1]-=1;
//                 }
//                 if (j+1<=2){
//                     lights[i][j+1]-=1;
//                 }
//                 if (i-1>=0){
//                     lights[i-1][j]-=1;
//                 }
//                 if (i+1<=2){
//                     lights[i+1][j]-=1;
//                 }
                
//             }
//         }
//     for (int i =0;i<3;i++){
//         for (int j =0;j<3;j++){
//             if (lights[i][j]<0){
//                 lights[i][j] = lights[i][j]*-1;
//                 if (lights[i][j]%2==0){
//                     lights[i][j]=0;
//                 }
//             }
//         }
//     }
// }
//     for (int i =0;i<3;i++){
//         for (int j =0;j<3;j++){
//             cout <<lights[i][j];
//         }
//         cout << endl;
//     }

 

// }
#include <iostream>
using namespace std;

int main() {
    int press[3][3];
    // Start with all lights ON (1)
    int lights[3][3] = {{1, 1, 1}, {1, 1, 1}, {1, 1, 1}};

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> press[i][j];
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            // Total times this specific light (i, j) is toggled
            int total = press[i][j];
            if (i > 0) total += press[i - 1][j]; // Up
            if (i < 2) total += press[i + 1][j]; // Down
            if (j > 0) total += press[i][j - 1]; // Left
            if (j < 2) total += press[i][j + 1]; // Right

            // If toggled an odd number of times, it flips from 1 to 0
            if (total % 2 != 0) {
                cout << 0;
            } else {
                cout << 1;
            }
        }
        cout << endl;
    }

    return 0;
}