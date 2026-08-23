// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int N,M , X;
//     cin >> N >> M ;
//     int arr[N][M] ;
//     for(int i = 0 ; i < N ; i++){
//         for(int j = 0 ; j < M ; j++){
//             cin >> arr[i][j];
//         }
//     }
//     cin >> X;
//     bool found = false;
//     for(int i = 0 ; i < N ; i++){
//         for(int j = 0 ; j < M ; j++){
//             if(arr[i][j] == X){
//                 found = true;
//                 break;
//             }
//         }
//     }
//     if(found) cout << "will not take number" << endl;
//     else cout << "will take number" << endl;
//     return 0;
// }
#include <iostream>
using namespace std;

int main() {
    int N, M, X;
    cin >> N >> M;
    
    cin >> X;
    
    bool found = false;
    for (int i = 0; i < N * M; i++) {
        int num;
        cin >> num;
        if (num == X) {
            found = true;
            break;
        }
    }
    
    if (found) {
        cout << "will not take number" << endl;
    } else {
        cout << "will take number" << endl;
    }

    return 0;
}
