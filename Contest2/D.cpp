#include <bits/stdc++.h>
using namespace std;

// int main() {
//     int T;
//     cin >> T ;
//     while(T--){
//         int L, R ;
//         cin >> L >> R ;
//         int sum = 0;
//         for(int i = min(L,R) ; i<= max(L,R) ;i++){
//             sum += i ;
//         }
//         cout << sum ;
//     }
//     return 0;
// }

// or  time complexty =o(T)
int main() {
    int T;
    cin >> T ;
    while(T--){
        int L, R;
        cin >> L >> R;
        if (L > R) swap(L, R);
        long long sumR = (long long) R * (R+1) / 2 ;
        long long sumL = (long long) (L-1) * L / 2 ;
        cout << sumR - sumL ;
    }
    return 0;
}